// Kundenanforderung – Digitales Adressbuch
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact{
        char vname[50];
        char nname[50];
        char email[100];
};

int menu () {// einfache textbasierte Bedienung, Überblick über sämtliche bisher erfassten Kontakte verschaffen,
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


void create (struct contact *c, int i){    // Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können, Kontaktdaten unkompliziert erfassen können,
    printf("Geben Sie den Vornamen des Kunden an: ");
    scanf("%49s", c[i].vname);

    printf("Geben Sie den Nachnamen des Kunden an: ");
    scanf("%49s", c[i].nname);

    printf("Geben Sie die E-Mail-Adresse des Kunden an: ");
    scanf("%99s", c[i].email);
}

void list(struct contact *c, int anzahl) {

    printf("\n~ Alle Kontakte ~\n\n");

    if (anzahl == 0) {
        printf("Keine Kontakte vorhanden!\n");
    }
    else {
        for (int i = 0; i < anzahl; i++) {

            printf("Kontakt %d\n.", i + 1);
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


modify (){

}

// kleines Computerprogramm,
int main(){
    
    int start = menu();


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
