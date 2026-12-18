// Kundenanforderung – Digitales Adressbuch
#include <stdio.h>
#include <stdlib.h>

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


create (struct contact *c, int i){ // Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können, Kontaktdaten unkompliziert erfassen können,
    printf("Geben Sie Vornamen des Kunden an: ");
    scanf("%c", )

    
} 

list () {

}

modify (){

}

search (){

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