// Kundenanforderung – Digitales Adressbuch
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact{
  char vname[50];
  char nname[50];
  char email[100];
};

int menu() {// einfache textbasierte Bedienung, Überblick über sämtliche bisher erfassten Kontakte verschaffen,
  int auswahl;
  do{
      printf("~ Adressbuch ~\n\n");
      printf("(1)Kontakt anlegen\n");
      printf("(2)Kontakt suchen\n");
      printf("(3)Kontakt ändern\n");
      printf("(4)Kontakt löschen\n");
      printf("(5)Alle Kontakte auflisten\n");
      printf("(6) Beenden\n");
      if (scanf("%d", &auswahl) != 1) {
          printf("Fehler! Ungültige Eingabe!\n");
          while (getchar() != '\n');
          auswahl = 0;
      }
      else if (auswahl < 1 || auswahl > 6) {
          printf("Fehler! Ungültige Auswahl!\n");
      }
  } while (auswahl < 1 || auswahl > 6);

  return auswahl;
}

int create(struct contact *c, int i) {

  char email[100];

  printf("Geben Sie die E-Mail-Adresse des Kunden an: ");
  scanf("%99s", email);

  for (int j = 0; j < i; j++) {
       if (strcmp(c[j].email, email) == 0) {
       printf("\nDiese E-Mail-Adresse existiert bereits!\n");
       return 0;
      }
  }

  printf("Geben Sie den Vornamen des Kunden an: ");
  scanf("%49s", c[i].vname);

  printf("Geben Sie den Nachnamen des Kunden an: ");
  scanf("%49s", c[i].nname);

  strcpy(c[i].email, email);

  printf("\nKontakt erfolgreich angelegt!\n");

  return 1;
  }

void list(struct contact *c, int anzahl) {

  printf("\n~ Alle Kontakte ~\n\n");

  if (anzahl == 0) {
      printf("Keine Kontakte vorhanden!\n");
  }
  else {
      for (int i = 0; i < anzahl; i++) {

          printf("Kontakt %d.\n", i + 1);
          printf("Vorname: %s\n", c[i].vname);
          printf("Nachname: %s\n", c[i].nname);
          printf("E-Mail: %s\n\n", c[i].email);
      }
    }
  }

void search(struct contact *c, int anzahl) {

  char suche[100];
  int gefunden = 0;

  printf("\nGeben Sie die E-Mail-Adresse ein: ");
  scanf("%99s", suche);

  for (int i = 0; i < anzahl; i++) {

      if (strcmp(c[i].email, suche) == 0) {

          printf("\nKontakt gefunden!\n");
          printf("Vorname: %s\n", c[i].vname);
          printf("Nachname: %s\n", c[i].nname);
          printf("E-Mail: %s\n", c[i].email);

          gefunden = 1;
          break;
      }
  }

  if (gefunden == 0) {
      printf("\nKein Kontakt mit dieser E-Mail-Adresse gefunden!\n");
    }
  }

void modify(struct contact *c, int anzahl) {

  char suche[100];
  char neueEmail[100];
  int gefunden = 0;

  printf("\nGeben Sie die E-Mail-Adresse des Kontakts ein, den Sie ändern möchten: ");
  scanf("%99s", suche);

  for (int i = 0; i < anzahl; i++) {

    if (strcmp(c[i].email, suche) == 0) {

        gefunden = 1;

        printf("\nKontakt gefunden!\n");

        printf("Neue E-Mail-Adresse: ");
        scanf("%99s", neueEmail);

        for (int j = 0; j < anzahl; j++) {

            if (j != i && strcmp(c[j].email, neueEmail) == 0) {
                printf("\nDiese E-Mail-Adresse existiert bereits!\n");
                return;
            }
        }

        printf("Neuer Vorname: ");
        scanf("%49s", c[i].vname);

        printf("Neuer Nachname: ");
        scanf("%49s", c[i].nname);

        strcpy(c[i].email, neueEmail);

        printf("\nKontakt erfolgreich geändert!\n");

        break;
    }
  }

  if (gefunden == 0) {
      printf("\nKein Kontakt mit dieser E-Mail-Adresse gefunden!\n");
    } 
  }

void delete(struct contact *c, int *anzahl) {

  char suche[100];
  int gefunden = 0;

  printf("\nGeben Sie die E-Mail-Adresse des Kontakts ein, den Sie löschen möchten: ");
  scanf("%99s", suche);

  for (int i = 0; i < *anzahl; i++) {

      if (strcmp(c[i].email, suche) == 0) {

          gefunden = 1;

          for (int j = i; j < *anzahl - 1; j++) {
              c[j] = c[j + 1];
          }

          (*anzahl)--;

          printf("\nKontakt erfolgreich gelöscht!\n");

          break;
      }
  }

  if (gefunden == 0) {
      printf("\nKein Kontakt mit dieser E-Mail-Adresse gefunden!\n");
    }
  }

// kleines Computerprogramm,
int main() {

  int anzahl = 0;
  int auswahl;

  struct contact *kontakte = malloc(100 * sizeof(struct contact));

  if (kontakte == NULL) {
      printf("Fehler beim Speicher reservieren!\n");
      return 1;
      }

  do {

    auswahl = menu();

    switch (auswahl) {

        case 1:
            if (anzahl < 100) {
                if (create(kontakte, anzahl) == 1) {
                    anzahl++;
                }
            }
            else {
                printf("Das Adressbuch ist voll!\n");
            }
            break;

        case 2:
            search(kontakte, anzahl);
            break;

        case 3:
            modify(kontakte, anzahl);
            break;

        case 4:
            delete(kontakte, &anzahl);
            break;

        case 5:
            list(kontakte, anzahl);
            break;

        case 6:
            printf("\nAdressbuch wird beendet.\n");
            break;
  }

  } while (auswahl != 6);

      free(kontakte);

  return 0;
  }



// mit dem Programm weiterarbeiten können, ohne es jedes Mal neu starten zu müssen.

// Kontakt anhand seiner E-Mail-Adresse finden zu können,
// nicht passieren, dass ich versehentlich zwei Kontakte mit derselben E-Mail-Adresse anlege.
// bereits vorhandenen Daten einfach korrigieren können,
// vollständig aus meinem Adressbuch entfernen können,
// sollte mir das Programm eine verständliche Rückmeldung geben
// Übersicht vor, aus der ich auswählen kann,
// möchte ich wieder zu dieser Übersicht zurückkehren,
// Programm auch ordentlich beenden können.
// Programm einfach zu bedienen ist und auch dann noch zuverlässig funktioniert
