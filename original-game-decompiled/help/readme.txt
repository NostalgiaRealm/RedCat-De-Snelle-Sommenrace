; Text extracted from Leesmij.hlp by winhelp_to_text.py. Formatting, hotspots and pictures omitted.
; WinHelp version 1.33, flags 0, internal files: |CF1, |CONTEXT, |CTXOMAP, |FONT, |KWBTREE, |KWDATA, |KWMAP, |SYSTEM, |TOPIC, |TTLBTREE, |bm0


===== TOPIC 1: Welkom bij de leesmij =====


Welkom bij de leesmij 



Wie is RedCat?



RedCat is een jonge stoere kater, die altijd op zoek is naar avontuur. In zijn UFO struist hij door het heelal. Op één van zijn tochten heeft RedCat de aarde ontdekt en Nederland in het bijzonder. Nieuwsgierig als hij is onderzoekt hij alles wat Nederland te bieden heeft.. 



Helaas hebben RedCat
’
s aartsvijanden, Brutus, een grote dommige buldog en Max, een slimme geniepige muis gevolgd door een leger van rode minimuizen, de aarde ontdekt. Zij zien in de aarde een oneindige bron van kaas en botten en verzinnen allerlei plannen om aan zo veel mogelijk te komen.



Wat is RedCat?



RedCat is een edutainment reeks van DAVILEX Software en is erop gericht om verantwoorde educatieve software te maken met een stevige dosis plezier. Zo leert het kind, terwijl het een leuk spel speelt!



Elke RedCat titel heeft een onderwerp dat aansluit bij datgene wat de kinderen op de basisschool leren. In de RedCat-reeks zijn al verschenen:



Megapack 1



§

Rekenen 1: De Razende Rekenrace

§

Taal 1: De Woeste Woordenbrij

§

Topografie 1: De Spannende Stedentocht

§

Het Levende Kleurboek (Een digitaal Kleurboek)



Megapack 2



§

Geschiedenis: De Toffe Tijdreis

§

Topografie 2: De Europese Stedentocht

§

Engels: Het Machtige Monumenten Mysterie

§

De Brutale Bankroof (Een spannend ruimtespel)



Megapack 3



§

Biologie: De Duistere Dierendiefstal

§

Rekenen 2: De Snelle Sommenrace

§

Taal 2: De Reusachtige Letterraket

§

De Knallende Komeet (Een liedjes en hoorspel-cd)




===== TOPIC 2: Na installatie van DirectX heb ik geen beeld meer in Windows. =====


Na installatie van DirectX heb ik geen beeld meer in Windows.



Probleem: 



Na installatie van DirectX
â
 werkt het beeld onder Windows 95/98 niet meer.





Oplossing: 

Tijdens de installatie van DirectX zijn onder andere nieuwe (algemene) stuurprogramma
’
s voor uw videokaart ge
ï
nstalleerd. Kennelijk werken deze nieuwe stuurprogramma
’
s niet goed samen met de videokaart van uw computer.

De meeste fabrikanten van videokaarten plaatsen nieuwe stuurprogramma
’
s (aangepast aan de nieuwe versie van DirectX) op het Internet. Ook uw hardwareleverancier kan u van een nieuw stuurprogramma voorzien.




Zie hiervoor vraag: 

DirectX stuurprogramma's

 

In het geval dat u geen nieuwe stuurprogramma
’
s kunt bemachtigen, kunt u de originele stuurprogramma
’
s voor uw videokaart terugplaatsen.
Ga hiervoor als volgt te werk:




1.
Plaats de programma cd-rom in het cd-romstation.
2.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.
3.
Typ als opdrachtregel in: 

X:\DXSETUP\DIRECTX\DXSETUP

(X staat hierbij voor de letter van uw cd-romstation)


en klik op 
OK
.
4.
Klik op de knop 
Beelschermstuurprogramma's terugzetten 
en volg de aanwijzingen van het setup-programma. 




===== TOPIC 3: Schokkerig beeld van introfilm. =====


Schokkerig beeld van introfilm.



Uw systeem is helaas niet krachtig genoeg om de videofilm groot af te kunnen spelen. U kunt de film wel in een kleiner formaat afspelen. 

Om uw probleem op te lossen kunt u de volgende stappen volgen:




1.
U gaat naar 
Start/Zoeken Bestanden of mappen
. 
2.
Vervolgens typt u bij 'Naam' het volgende: 
RedCat.INI 
en klik op 
Nu zoeken
. 
3.
U dubbelklikt het gevonden bestand, deze zal dan worden geopend. 
U zoek dan de volgende regel: 

[HELPDESK]
DEBUG=0
SNDFMT=0
WINMSG=1
FOCUS=0
MOVIE=0
AUTOFOCUS=1


4.
De regel 
Movie=0
 dient u te wijzigen in 
Movie=1
 
5.
U kiest 
Bestand
ð
Afsluiten
 
en de 
wijzigingen
 kunt u opslaan. 



6.
Na deze stappen kunt u de videofilm goed afspelen.




===== TOPIC 4: Schokkerig beeld tijdens spel. =====


Schokkerig beeld tijdens spel.



Dit kan twee oorzaken hebben. 



De eerste mogelijke oorzaak is dat uw grafische kaart geen ondersteuning biedt voor de 3D acceleratie onder DirectX. U kunt deze optie uitschakelen. 



Om uw probleem op te lossen kunt u de volgende stappen volgen:



1.
Plaats de RedCat cd-rom in uw cd-rom speler. 
2.
U gaat naar 
Start
/
Uitvoeren
. 
3.
Typ als opdrachtregel in: 

D:\dxsetup\directx\dxsetup.exe
 

Waarbij D: staat voor de driveletter van uw cd-rom-speler. 
4.
In het Menu DirectX(tm) Setup schakelt u de optie 'Direct 3D -hardwareacceleratie inschakelen' uit en kiest u vervolgens voor 
OK
.



De tweede mogelijkheid is dat de processorsnelheid van uw computer niet volstaat om het spel in de hoogste resolutie weer te geven.
U kunt dit op de volgende manier oplossen: 



1.
Open via 
Start/programma's/Davilex/Brutale Bankroof Instellingen
 het venster 
Brutale Bankroof Instellingen




1.
Stel nu 
Gebruik voor het tonen van video
 in op 
Systeem geheugen
.
2.
Klik op 
OK
.




===== TOPIC 5: Welke versie videokaart stuurprogramma's zijn er geïnstalleerd? =====


Welke versie videokaart stuurprogramma's zijn er geïnstalleerd?



Om de juiste stuurprogramma
’
s voor uw videokaart te kunnen vinden, is het van belang te weten welke videokaart u heeft en welke versie stuurprogramma
’
s u heeft geïnstalleerd.
U kunt dit op de volgende manier nagaan:




1.
U gaat naar 
Start/Instellingen/Configuratiescherm
.
2.
Dubbelklik op 
Systeem
.
3.
Klik op het tabblad 
Apparaatbeheer
.
4.
Open de lijst 'Beeldschermadapters' (klik op [+]).
5.
Klik op de daaronder vermelde adapter en klik op 
Eigenschappen
.
6.
In het tabblad 
Algemeen
 staat nu merk en type videokaart. Noteer deze.
7.
Klik op het tabblad 
Stuurprogramma's
.
8.
Noteer hieruit 'Datum
'
 en 'Versienummer
'





U bent nu in het bezit van alle informatie die nodig is om nieuwe stuurprogramma
’
s te vinden.




Met deze informatie kunt u contact opnemen met de leverancier of producent van de videokaart om te controleren of u over de meest recente versie van de stuurprogramma's beschikt. 
De stuurprogramma's zijn meestal gratis te downloaden vanaf de internetsite van de producent en/of leverancier van de videokaart.




===== TOPIC 6: Wat is DirectX? =====


Wat is DirectX?



DirectX is een ondersteunend programma, bestaande uit een verzameling API
’
s (Application Programming Interface), die door software-ontwikkelaars gebruikt worden om de benodigde hardware, bijvoorbeeld uw geluidskaart, aan te spreken.



Microsoft heeft DirectX ontwikkeld omdat het rechtstreeks aanspreken van hardware, zoals de video- en geluidskaart, onder Windows 95/98 nog nauwelijks toegestaan is (om de stabiliteit van Windows zoveel mogelijk te waarborgen).



DirectX bestaat uit een aantal afzonderlijke componenten (allen API
’
s), met ieder hun eigen taak en stukje aan te sturen hardware: 



§

Direct 3D (3D-beelden) 

§

DirectAnimation (animaties) 

§

DirectDraw (beeldweergave) 

§

DirectInput (invoerapparatuur) 

§

DirectPlay (spellen) 

§

DirectSound en DirectSound 3D (geluidskaarten) 

§

DirectShow (afspelen van audio en video, inclusief MPEG, WAV, AVI en Apple QuickTime).

§

DirectShow stond tot kort bekend als ActiveMovie.




DirectX is geoptimaliseerd voor verbeterde prestaties en om gebruik te maken van nieuwe hardware zoals AGP (Direct3D en DirectDraw), DVD en MMX (DirectDraw en DirectShow).






===== TOPIC 7: DirectX stuurprogramma's =====


DirectX stuurprogramma's



RedCat maakt gebruik van DirectX dat wordt uitgegeven door Microsoft. Om goed te kunnen werken adviseren wij u de meest recente stuurprogramma
’
s te gebruiken.




Voor uw gemak staan op de RedCat cd-rom een aantal stuurprogramma
’
s voor veel gebruikte videokaarten en geluidskaarten. U vindt deze in de directory 
Helpdesk
 op de cd-rom. 

Mochten de stuurprogramma
’
s van uw videokaart of geluidskaart hier niet bij staan, dan kunt u zoeken naar de DirectX Homepage op 

http://www.microsoft.com/directx/default.asp

.
Hier treft u de laatste informatie aan over alle door Microsoft DirectX ondersteunde stuurprogramma
’
s.




Door Microsoft DirectX ondersteunde videokaart stuurprogramma
’
s:


http://www.microsoft.com/directx/overview/hardware/vidcardlist.asp

 
Door Microsoft DirectX ondersteunde geluidskaart stuurprogramma
’
s:


http://www.microsoft.com/directx/overview/hardware/soundcardlist.asp

 




===== TOPIC 8: Hoe (her)installeer ik Microsoft DirectX? =====


Hoe (her)installeer ik Microsoft DirectX?



U kunt op de volgende manier DirectX (her)installeren:



1.
Plaats de programma cd-rom in het cd-romstation.
2.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.
3.
Typ de opdracht: 

X:\Dxsetup\Directx\Dxsetup

en druk op 
OK
. 
(X:\ staat hierbij voor de aanduiding van uw cd-romstation).
4.
Kies voor de optie 'DirectX (opnieuw) installeren' en volg de aanwijzingen van de setup wizard.





Let op!
 Tijdens de installatie kunt u de melding krijgen dat er oudere stuurprogramma's op uw systeem aanwezig zijn. Op de vraag of deze stuurprogramma's overschreven moeten worden, antwoordt u 
Ja
.




5.
Start Windows opnieuw door op 
OK
 te klikken. 




===== TOPIC 9: Na installatie van DirectX heb ik geen geluid meer in Windows. =====


Na installatie van DirectX heb ik geen geluid meer in Windows.



Probleem: 



Na installatie van DirectX
â
 werkt het geluid onder Windows 95/98 niet meer.





Oplossing
: 
Tijdens de installatie van DirectX zijn onder andere nieuwe (algemene) stuurprogramma
’
s voor uw geluidskaart ge
ï
nstalleerd. Kennelijk werken deze nieuwe stuurprogramma
’
s niet goed samen met de geluidskaart van uw computer.

De meeste fabrikanten van geluidskaarten plaatsen nieuwe stuurprogramma
’
s (aangepast aan de nieuwe versie van DirectX) op het Internet. Ook uw hardwareleverancier kan u van een nieuw stuurprogramma voorzien.




Zie hiervoor vraag: 

DirectX stuurprogramma's

 

In het geval dat u geen nieuwe stuurprogramma
’
s kunt bemachtigen, kunt u de originele stuurprogramma
’
s voor uw geluidskaart terugplaatsen.

Ga hiervoor als volgt te werk:




1.
Plaats de programma cd-rom in het cd-romstation.



1.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.
2.
Typ als opdrachtregel in: 

X:\DXSETUP\DIRECTX\DXSETUP

(X staat hierbij voor de letter van uw cd-romstation)


en klik op 
OK
.
3.
Klik op de knop 
Geluidsstuurprogramma
’
s terugzetten
 en volg de aanwijzingen van het setup-programma. 




===== TOPIC 10: Als ik RedCat opstart, heb ik geen geluid. =====


Als ik RedCat opstart, heb ik geen geluid.



Waarschijnlijk zijn de geïnstalleerde geluidskaart stuurprogramma
’
s op uw computer verouderd of niet goed geïnstalleerd. Herinstalleer DirectX. Als dit nog niet werkt, zoek en installeer dan nieuwe stuurprogramma
’
s voor uw geluidskaart.




Zie ook vraag: 

Hoe (her)installeer ik Microsoft DirectX?

 
Zie ook vraag: 

DirectX stuurprogramma's

 
Zie ook vraag: 

Welke versie geluidskaart stuurprogramma's zijn er geïnstalleerd?

 






===== TOPIC 11: Welke versie geluidskaart stuurprogramma's zijn er geïnstalleerd? =====


Welke versie geluidskaart stuurprogramma's zijn er geïnstalleerd?



Om de juiste stuurprogramma
’
s voor uw geluidskaart te kunnen vinden, is het van belang te weten welke geluidskaart u heeft en welke versie stuurprogramma
’
s u heeft geïnstalleerd.
U kunt dit op de volgende manier nagaan:



1.
U gaat naar 
Start/Instellingen/Configuratiescherm
.
2.
Dubbelklik op 
Systeem
.
3.
Klik op het tabblad 
Apparaatbeheer
.
4.
Open de lijst 'Besturing voor geluid, video en spelletjes' (klik op [+]).
5.
Klik op de daaronder vermelde geluidsadapter en klik op 
Eigenschappen
.
6.
In het tabblad 
Algemeen
 staat nu merk en type geluidskaart. Noteer deze.
7.
Klik op het tabblad 
Stuurprogramma's
.
8.
Noteer hieruit 'Datum
'
 en 'Versienummer
'




U bent nu in het bezit van alle informatie die nodig is om nieuwe stuurprogramma
’
s te vinden.




Met deze informatie kunt u contact opnemen met de leverancier of producent van de geluidskaart om te controleren of u over de meest recente versie van de stuurprogramma's beschikt. 
De stuurprogramma's zijn meestal gratis te downloaden vanaf de internetsite van de producent en/of leverancier van de geluidskaart.





===== TOPIC 12: Corrupt installation detected =====


Corrupt installation detected



De melding "Corrupt installation detected" wordt waarschijnlijk veroorzaakt door een tekort aan harde schijfruimte.



U kunt het probleem oplossen door ruimte vrij te maken op de harde schijf.



Houdt u rekening met het volgende:



1.
Er minimaal 40 MB vrije schijfruimte aanwezig dient te zijn voor het spel zelf.
2.
Er minimaal 15 MB vrije schijfruimte aanwezig dient te zijn voor de installatie van DirectX.
3.
Een groot gedeelte van de bestanden in de directory van Windows zal worden geïnstalleerd. U dient dus altijd voldoende ruimte op C: beschikbaar te hebben.




Als DirectX al op de computer geïnstalleerd is, is het bij problemen raadzaam om DirectX nogmaals te installeren. Hiervoor gaat u als volgt te werk:




1.
Plaats de RedCat cd-rom in het cd-romstation.
2.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.
3.
Typ de opdracht: 

X:\Dxsetup\Directx\Dxsetup

en klik op 
OK
 (X:\ staat hierbij voor de aanduiding van uw cd-romstation).
4.
Kies voor de optie 
DirectX (opnieuw) installeren
, en volg de aanwijzingen van de setup wizard. 




===== TOPIC 13: Kan de RedCat cd-rom niet vinden =====


Kan de RedCat cd-rom niet vinden



Bij het starten van RedCat cd-rom ontvangt u de melding: 
“
Kan de RedCat cd-rom niet vinden, stop de cd-rom in de computer en probeer opnieuw". 




Deze melding kan twee oorzaken hebben:




1.
De RedCat cd-rom zit niet in uw cd-rom speler.
In dit geval is de oplossing eenvoudig. Plaats de RedCat cd-rom in uw cd-rom speler en start het programma opnieuw. 



2.
U heeft een cd-recorder, cd-wisselaar of een tweede cd-rom speler en de RedCat cd-rom is niet in de cd-speler met de laagste stationsaanduiding geplaatst. 
Het is noodzakelijk dat de RedCat cd-rom in de cd-rom speler met de laagste stationsaanduiding geplaatst wordt. U kunt de stationsaanduiding onder Windows 95/98 als volgt aanpassen:



1.
U kiest voor 
Start/Instellingen/Configuratiescherm
 en dubbelklikt vervolgens op het pictogram 
Systeem
.
2.
Kies nu voor het tabblad 
Apparaatbeheer
.
3.
Dubbelklik op het pictogram 
cd-rom
.
4.
U selecteert het onderliggende pictogram van de betreffende cd-romspeler en klikt op 
Eigenschappen
.
5.
Op het tabblad 
Instellingen
 kiest u bij 'Eerste stationsaanduiding
'
 de eerst beschikbare stationsaanduiding en klikt op 
OK.





===== TOPIC 14: Zwart Scherm na intro =====


Zwart Scherm na intro



Na het introductiefilmpje van RedCat wordt het scherm zwart en blijft het programma vaststaan.

Dit wordt veroorzaakt doordat tijdens de installatie van RedCat bepaalde bestanden in gebruik waren bij een ander programma zoals MS-Office Taakbalk. Hierdoor zijn niet alle bestanden volledig geïnstalleerd.



Door alle programma's af te sluiten, zodat alleen Windows 95/98 nog actief is, en RedCat opnieuw te installeren zal het probleem worden opgelost.




Om te zien welke applicaties actief zijn, drukt u de toetscombinatie 
CTRL+ ALT+ DEL
 in.
Sluit in het venster 'Programma afsluiten
'
 alle toepassingen een voor één af door middel van de knop 
Taak beëindigen 
behalve de toepassing 
“
Explorer
”
 en indien aanwezig 
“
Systray
”
. 

U kunt de ontbrekende bestanden eventueel ook handmatig installeren door een DAO set-up uit te voeren. Ga hiervoor als volgt te werk:




1.
Plaats een cd-rom van RedCat in het cd-romstation.
2.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.
3.
Geef nu als commando: 

X:\Daosetup\Setup 

(X: staat hierbij voor de aanduiding van uw cd-romstation) 
en druk op 
OK
.
4.
Volg hier de instructies van het installatie programma.



Let op!
 Zorg ervoor dat alle programma's afgesloten zijn voordat u met het installeren van de DAO set-up begint.



Tip!
 Sommige programma's starten bij het opstarten van Windows 95/98 automatisch op. Via 
Start/Programma's/Opstarten
 kunt u bekijken welke programma's bij het opstarten van Windows 95/98 gestart worden.




===== TOPIC 15: Melding Dbspeler.cpp(97): Couldn't ..... =====


Melding Dbspeler.cpp(97): Couldn't .....



Na het opgeven van een spelersnaam en groep ontvangt u de foutmelding: "D:\Work\RTT\Dbnews\Dbasenew\helpers\Dbspeler.cpp(97): Couldn't save record for slotnr0".




Dit wordt veroorzaakt doordat tijdens de installatie van RedCat bepaalde bestanden in gebruik waren bij een ander programma zoals MS-Office Taakbalk. Hierdoor zijn niet alle bestanden volledig geïnstalleerd.

Door alle programma's af te sluiten, zodat alleen Windows 95/98 nog actief is, en RedCat opnieuw te installeren zal het probleem opgelost worden.




Om te zien welke applicaties actief zijn, drukt u de toetscombinatie 
CTRL+ALT+DEL
 in.
Sluit in het venster 
Programma afsluiten
 alle toepassingen een voor één af door middel van de knop 
Taak beëindigen 
behalve de toepassing 
“
Explorer
”
 en indien aanwezig 
“
Systray
”
. 



U kunt de ontbrekende bestanden eventueel ook handmatig installeren door een DAO set-up uit te voeren. Ga hiervoor als volgt te werk:




1.
Plaats een cd-rom van RedCat in het cd-romstation.
2.
Open via 
Start/Uitvoeren
 het venster 
Uitvoeren
.



3.
Geef nu als commando: 

X:\Daosetup\Setup 

(X: staat hierbij voor de aanduiding van uw cd-romstation) 
en druk op 
OK
.



4.
Volg hier de instructies van het installatie programma.



Let op!
 Zorg ervoor dat alle programma's afgesloten zijn voordat u met het installeren van de DAO set-up begint.



Tip!
 Sommige programma's starten bij het opstarten van Windows 95/98 automatisch op. Via 
Start/Programma's/Opstarten
 kunt u bekijken welke programma's bij het opstarten van Windows 95/98 gestart worden. 




===== TOPIC 16: Melding asciiset.cpp(75).... =====


Melding asciiset.cpp(75)....



U heeft problemen tijdens het spelen met een RedCat spel en u ontvangt de melding:



“
D:\work\RC_ETopo\prog\asciiset.cpp(75) cannot open ascii font file!0
”





Dit probleem wordt veroorzaakt doordat er op dat moment te weinig fysiek geheugen beschikbaar is. Hoogstwaarschijnlijk wordt dit probleem veroorzaakt doordat tijdens het spelen van RedCat bepaalde programma
’
s zoals MS Office actief zijn. 

Door alle programma's af te sluiten, zodat alleen Windows 95/98 nog actief is, en RedCat opnieuw op te starten zal het probleem opgelost worden.




Om te zien welke applicaties actief zijn, drukt u de toetscombinatie 
CTRL+ALT+DEL
 in.
Sluit in het venster 'Programma afsluiten' alle toepassingen een voor één af door middel van de knop 
Taak beëindigen 
behalve de toepassing 
“
Explorer
”
 en indien aanwezig 
“
Systray
”
. 








===== TOPIC 17: Melding "fatal exit () INITLIB....". =====


Melding "fatal exit () INITLIB....".



Waarschijnlijk zijn de geïnstalleerde videokaart stuurprogramma
’
s op uw computer verouderd of niet goed geïnstalleerd. Herinstalleer DirectX. Als dit nog niet werkt, zoek en installeer dan nieuwe stuurprogramma
’
s voor uw videokaart.




Zie ook vraag: 

Hoe (her)installeer ik Microsoft DirectX?

 
Zie ook vraag: 

DirectX stuurprogramma's

 
Zie ook vraag: 

Welke versie videokaart stuurprogramma's zijn er geïnstalleerd?

 







===== TOPIC 18: Melding: could not create... (application out of free memory) =====


Melding: could not create... (application out of free memory)



Waarschijnlijk is er dit moment te weinig harde schijf ruimte vrij om het RedCat spel optimaal te kunnen spelen. Minimaal moet er 60 MB vrije schuifruimte aanwezig zijn op uw systeem. 

U kunt via de volgende stappen controleren of er genoeg ruimte vrij is op de harde schijf:




1.
Dubbelklik op het pictogram 
Mijn computer
 op uw Bureaublad. 
2.
Selecteer uw Harde Schijf  (Meestal C: schijf) 
3.
Vervolgens kiest u Menu 
Bestand/Eigenschappen
.
 
4.
In het Menu 
Eigenschappen voor …. (C:)
 Op het Tabblad 
Algemeen 
staat het aantal beschikbare ruimte (Paars) dit moet minimaal 
60 MB
 of hoger zijn.




Beschikt u over voldoende schijfruimte dan kan het nog zijn dat deze melding wordt gegenereerd door een andere applicatie. In dit geval kunt u dit probleem oplossen door uw andere applicaties inclusief uw schermbeveiliging af te sluiten. 




===== TOPIC 19: De besturing d.m.v. een joystick werkt niet of niet goed. =====


De besturing d.m.v. een joystick werkt niet of niet goed.



Waarschijnlijk wordt het door u ondervonden probleem veroorzaakt doordat de joystick niet (correct) onder Windows 95 is gekalibreerd. Door dit alsnog te doen, wordt het probleem verholpen. 

Om uw probleem op te lossen kunt u de volgende stappen volgen:




1.
Ga naar 
Start/Instellingen/Configuratiescherm
 en selecteer de optie 
Spelbesturing
. 
2.
Klik hier op 
Toevoegen
 (let hierbij op dat u de juiste soort joystick kiest). 
3.
Geef de juiste joystick aan en klik op de knop 
Eigenschappen
. 
4.
Bij 
Instellingen
 klikt u op 
Kalibreren
. 
5.
Volg verder de aanwijzingen op het beeldscherm op




===== TOPIC 20: De besturing d.m.v. een gamepad werkt niet of niet goed. =====


De besturing d.m.v. een gamepad werkt niet of niet goed.



Waarschijnlijk wordt het door u ondervonden probleem veroorzaakt doordat de gamepad niet (correct) onder Windows 95 is gekalibreerd. Door dit alsnog te doen, wordt het probleem verholpen. 

Om uw probleem op te lossen kunt u de volgende stappen volgen:




1.
Ga naar 
Start/Instellingen/Configuratiescherm
 en selecteer de optie 
Spelbesturing
. 
2.
Klik hier op 
Toevoegen
 (let hierbij op dat u de juiste soort gamepad kiest). 
3.
Geef de juiste gamepad aan en klik op de knop 
Eigenschappen
. 
4.
Bij 
Instellingen
 klikt u op 
Kalibreren
. 
5.
Volg verder de aanwijzingen op het beeldscherm op




===== TOPIC 21: Toetsenbordinstellingen =====


Toetsenbordinstellingen



RedCat maakt bij besturing met behulp van het toetsenbord gebruik van een standaard indeling. 
U kunt deze indeling wijzigen met de knop 
Toetsen kiezen
, gevolgd door de knop 
Instellen
. 
U kunt de originele indeling weer terugzetten door middel van de knop 
Standaard toetsen
.
 
Om goed te kunnen spelen volgt hier de standaard indeling.




­

=
Omhoog



¯

=
Omlaag



¬


=
Links

®


=
Rechts

Shift
=
Schieten



Ctrl
=
Springen

F1

=
Catcomputer
Esc
=
Spel pauzeren/verlaten






===== TOPIC 22: Muisinstellingen =====


Muisinstellingen



In het spel RedCat De Brutale Bankroof kun je de RedCat UFO besturen met de muis. 
 
Om goed te kunnen spelen volgt hier de standaard indeling.




Linkermuisknop
Schieten

Rechtermuisknop
Gas geven

Muis naar links slepen
De UFO en de vizier gaan naar links

Muis naar rechts slepen
De UFO en de vizier gaan naar rechts

Muis naar voren slepen
De UFO en de vizier gaan naar voren

Muis naar achteren slepen
De UFO en de vizier gaan naar achteren





===== TOPIC 23: Melding ontbrekend programma =====


Melding ontbrekend programma



De Megapack 3 RedCat-titels maken gebruik van de mogelijkheden van Microsoft Internet Explorer 5. Dit programma dient geïnstalleerd te worden, ook indien u niet over een internetverbinding beschikt.



U kunt op de volgende manier Microsoft Internet Explorer 5 (her)installeren:



1.
Plaats de cd-rom van RedCat in het cd-romstation.
2.
Open via 
Start/uitvoeren
.
3.
Geef nu als opdracht:

X:\Ie5\ie5setup.exe
 
(X staat voor de aanduiding van uw cd-romstation) 
4.
Klik op 
OK
. Het installatie-programma van Microsoft Internet Explorer 5 wordt nu gestart.
5.
Kies voor de optie 
Minimaal installeren of uw browser aanpassen
. 
6.
Klik op de knop 
Volgende
 en volg hier de instructies van het installatie programma.



Let op!
 Na de installatie kunt u de melding krijgen dat uw systeem opnieuw opgestart dient te worden. Op de vraag of u Windows wilt herstarten, antwoordt u 
Ja
.




===== TOPIC 24: Systeemoptimalisatie =====


Systeemoptimalisatie



U ondervindt problemen met RedCat die mogelijk veroorzaakt worden door zogenaamde schijfvervuiling en/of bepaalde instellingen op uw pc.



Oplossing:



Tijdens het gebruik van de computer treedt er ongewild bepaalde vervuiling van de harde schijf op. Hierdoor kan het voorkomen dat programma's die veel data van de harde schijf lezen of schrijven niet goed kunnen functioneren. Door regelmatig de harde schijf van de computer te controleren kunt u veel problemen voorkomen.






1.


Verwijder alle tijdelijke bestanden van de computer

 


2.


Scan de harde schijf op fouten m.b.v. het programma Scandisk

 


3.


Defragmenteer de harde schijf

 




===== TOPIC 25: Credits RedCat Megapack 2 =====


Credits RedCat Megapack 2



RedCat en de Toffe Tijdreis:

Ontwerp
Teun de Haas

Peter Cossee
Project Leider 
Brian Fa Si Oen
Programmeurs
René van Dop

Brian Fa Si Oen

Alfons Hoogervorst 
Art director
Paul Smits
Graphics
Pascal Bierens

Peter van Dranen

Yvette van Keulen

André van Rooijen

Michael Pronk

Rudy Seedorf
Animaties
Cyberfish

Paul Smits

Team XIII
Teksten en research
Nanne Hilgersom

Teun de Haas

Henk van der Veen 
Muziek
Nico Verrips
Eindredactie
Henk van der Veen



Stemmen
Carlo Boszhard als RedCat

Wil Krechting als Brutus

Madelon van Heemstra als Whizzkitty

Nico Verrips als Max
Geluid
Marc van der Boom

Jeroen Schellekens
Tester
Didier Pippel




Redcat en de Brutale Bankroof:




Ontwerp
Yohan Creemers

Peter Cossee

Teun de Haas
Project Leider 
John Belmer
Programmeurs
John Belmer

René van Dop

Brian Fa Si Oen

Alfons Hoogervorst 
Animaties
Marc van der Boom

Cyberfish 

Rudy Seedorf
Graphics
Peter van Dranen

Rudy Seedorf

Paul Smits
Teksten en research
Henk van der Veen
Muziek
Nico Verrips
Eindredactie
Henk van der Veen
Stemmen
Carlo Boszhard als RedCat

Wil Krechting als Brutus

Madelon van Heemstra als Whizzkitty




Nico Verrips als Max
Geluid
Marc van der Boom

Jeroen Schellekens
Tester
Didier Pippel




RedCat en de Europese Stedentocht:

Ontwerp
Teun de Haas

Peter Cossee
Project Leider 
Brian Fa Si Oen
Programmeurs
René van Dop

Brian Fa Si Oen

Alfons Hoogervorst 
Art director
Paul Smits
Graphics
Pascal Bierens

Peter van Dranen

Yvette van Keulen

Michael Pronk

Rudy Seedorf
Animaties
Cyberfish

Paul Smits

Team XIII
Teksten en research
Nanne Hilgersom




Teun de Haas

Henk van der Veen 
Muziek
Nico Verrips
Eindredactie
Henk van der Veen
Stemmen
Carlo Boszhard als RedCat

Wil Krechting als Brutus

Madelon van Heemstra als Whizzkitty

Nico Verrips als Max
Geluid
Marc van der Boom

Jeroen Schellekens
Tester
Didier Pippel



RedCat en het Machtige Monumentenmysterie:

Ontwerp
Peter Cossee 

Teun de Haas
Project Leiding 
Jason Garber

Jelmer Kok 
Programmeurs
Aiko Mastboom

Mathijs Vermeulen




Joost van de Wijgerd
Art director
Jasper Scheepsbouwer
Graphics
Thomas Drücker

Eric Huijsen

Emmanuel Wiemans
Animaties
Winet van den Akker

Jelmer Kok

Bas Leopold

Martijn Pantlin
Muziek
Nico Verrips
Eindredactie
Henk van der Veen
Stemmen
Carlo Boszhard als RedCat

Wil Krechting als Brutus

Madelon van Heemstra als Whizzkitty

Nico Verrips als Max
Geluid
Jasper Scheepsbouwer

Elwin Zuiderveld
Tester
Didier Pippel






===== TOPIC 26: Credits RedCat Megapack 3 =====


Credits RedCat Megapack 3



Productidee



Rudolf Wolterbeek-Muller



Project Leiding



Henk van den Elzen




Productontwerp



Teun de Haas



Detaillering productontwerp
 (
“
de Snelle Sommenrace
”
)



Sander Falise



Graphical Lead



Paul Smits




Grafici



Pascal Bierens



Harry Dechering



Rob van Elven



Alejandro Gasch Kuhne



Mathijs Nahon



Michael Pronk



Jan-Pieter van Seventer



Technical Lead



John Belmer



Brian Fa-Si-Oen



Programmeurs



John Blazey



Rene van Dop



Kenny van Essen



Alfons Hoogervorst



QA (kwaliteitsbewaking)



Jan Molenaar



Didier Pippel



Ingrid Menken



Muziek en geluid



Nico Verrips



Marwijn Mommersteeg 



Redactie



Henk van der Veen



Marleen Overduin



Educatieve inhoud



Rick Matser



Barbara Meirink-Rotteveel



Geert-Jan Roebers



In samenwerking met



SAC School Advies Centrum



WNF Wereld Natuur Fonds



Speciale dank van het Redcat team gaat uit naar



Racer team 



Marcel du Long



Arne Goossens 



Michiel Jongerius



Nadja Vromen



Richard Deurwaarder




===== TOPIC 27: Verwijder alle tijdelijke bestanden van de computer =====


Verwijder alle tijdelijke bestanden van de computer



Tijdens het gebruik van de computer worden er diverse tijdelijke bestanden op de pc geplaatst, die niet later niet meer nodig zijn, maar soms wel achterblijven op uw harde schijf. Als u alle tijdelijke bestanden van de computer verwijdert, kan dit de prestaties van RedCat aanzienlijk verbeteren. U verwijdert deze bestanden als volgt:



1.
Ga naar 
Start/Afsluiten
 en kies 
Opstarten in MS-DOS modus

2.
Typ het volgende commando in:

SET
 
en druk op 
<Enter>
.
3.
Er verschijnt nu een lijst met de instellingen van uw pc-configuratie. Eén of meerdere van deze instellingen geven de mappen aan waar de tijdelijke bestanden worden bewaard (bijvoorbeeld C:\WINDOWS\TEMP).
4.
Ga naar de juiste map door bijvoorbeeld in te typen: 

CD \WINDOWS\TEMP
 
en druk op 
<Enter>
.



5.
Verwijder alle overbodige tijdelijke bestanden met het commando:

DEL *.TMP
 
en druk op 
<Enter>
.
6.
Keer terug naar Windows 95 door het volgende commando te geven:
EXIT 
en druk op 
<Enter>
.




===== TOPIC 28: Scan de harde schijf op fouten m.b.v. het programma Scandisk =====


Scan de harde schijf op fouten m.b.v. het programma Scandisk



Als uw pc tijdens het gebruik vast is gelopen of u heeft een foutmelding gekregen, dan kan het voorkomen dat er fouten of ongebruikte data op de harde schijf achterblijven. U kunt dit controleren met het programma Scandisk.



1.
Kies voor 
Start/Uitvoeren 
en typ als opdrachtregel in:

SCANDISK 
en druk op 
OK
.

2.
Kies voor de opties 
Uitgebreid
 en 
Fouten automatisch repareren
, druk vervolgens op Beginnen en volg de aanwijzingen van het programma.




===== TOPIC 29: Defragmenteer de harde schijf =====


Defragmenteer de harde schijf



Als u een nieuw programma installeert of een programma verwijdert, wordt dit soms op een willekeurige plaats op de harde schijf gedaan. U kunt uw schijf 'opruimen' door de pc alle bestanden netjes op de harde schijf te laten ordenen. 



1.
Kies voor 
Start/Uitvoeren 
en typ als opdrachtregel in:

DEFRAG
 
en druk op 
OK
. Mogelijk geeft het programma aan dat het defragmenteren niet noodzakelijk is, omdat slechts een klein percentage van de harde schijf gedefragmenteerd is. Indien u de harde schijf niet regelmatig gedefragmenteerd heeft, is het raadzaam de defragmentatie toch uit te laten voeren.
2.
Indien uw computer over meerdere harde schijven beschikt zult u DEFRAG voor elke harde schijf afzonderlijk uit moeten voeren.



Let op!  
Zowel de controle van de harde schijf als defragmentatie van grote schijven kan geruime tijd in beslag nemen.




Tip: controleer het aantal gedeclareerde FILES in het bestand CONFIG.SYS.




1.
Kies voor 
Start/Uitvoeren
 en typ als opdrachtregel in:

SYSEDIT 

en druk op 
OK
.



2.
Controleer het aantal gedeclareerde FILES bij de instellingen van het bestand CONFIG.SYS. Indien dit er minder zijn dan 40 is het verstandig dit aantal te verhogen naar een aantal dat ligt tussen de 40 en de 80. 




===== TOPIC 30:  =====



===== TOPIC 31:  =====
