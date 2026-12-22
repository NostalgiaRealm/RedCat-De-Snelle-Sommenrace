-- ----------------------------------------------------------
-- MDB Tools - A library for reading MS Access database files
-- Copyright (C) 2000-2011 Brian Bruns and others.
-- Files in libmdb are licensed under LGPL and the utilities under
-- the GPL, see COPYING.LIB and COPYING files respectively.
-- Check out http://mdbtools.sourceforge.net
-- ----------------------------------------------------------

SET client_encoding = 'UTF-8';

CREATE TABLE IF NOT EXISTS "antwoord"
 (
	"id"			SERIAL, 
	"antwoord_tekst"			VARCHAR (255), 
	"vraag_id"			INTEGER NOT NULL
);

-- CREATE INDEXES ...
ALTER TABLE "antwoord" ADD CONSTRAINT "antwoord_pkey" PRIMARY KEY ("id");
CREATE INDEX "antwoord_vraag_id_idx" ON "antwoord" ("vraag_id");

CREATE TABLE IF NOT EXISTS "datadiskette"
 (
	"id"			SERIAL, 
	"nieuw"			INTEGER, 
	"paragraaf_id"			INTEGER, 
	"speler_id"			INTEGER
);
COMMENT ON COLUMN "datadiskette"."nieuw" IS 'Geeft aan of deze diskette gevonden is';
COMMENT ON COLUMN "datadiskette"."paragraaf_id" IS 'Deze diskette opent Paragraaf .. van hoofdstuk ...';
COMMENT ON COLUMN "datadiskette"."speler_id" IS 'deze diskette hoort bij speler ...';

-- CREATE INDEXES ...
CREATE INDEX "datadiskette_paragraaf_id_idx" ON "datadiskette" ("paragraaf_id");
ALTER TABLE "datadiskette" ADD CONSTRAINT "datadiskette_pkey" PRIMARY KEY ("id");
CREATE INDEX "datadiskette_speler_id_idx" ON "datadiskette" ("speler_id");

CREATE TABLE IF NOT EXISTS "dbase_versie"
 (
	"id"			SERIAL, 
	"dbversie_nummer"			INTEGER, 
	"versie_nummer"			INTEGER, 
	"spel_naam"			INTEGER
);
COMMENT ON COLUMN "dbase_versie"."dbversie_nummer" IS 'Versie nummer van de databasestructuur';
COMMENT ON COLUMN "dbase_versie"."versie_nummer" IS 'Versie nummer van de inhoud van deze database';
COMMENT ON COLUMN "dbase_versie"."spel_naam" IS 'Naam van het spel die bij deze database hoort';

-- CREATE INDEXES ...
ALTER TABLE "dbase_versie" ADD CONSTRAINT "dbase_versie_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "hoofdstuk"
 (
	"id"			SERIAL, 
	"naam"			VARCHAR (64), 
	"nummer"			INTEGER
);
COMMENT ON COLUMN "hoofdstuk"."naam" IS 'Naam van de hoofdstuk';
COMMENT ON COLUMN "hoofdstuk"."nummer" IS 'Hoofdstuk nummer';

-- CREATE INDEXES ...
CREATE UNIQUE INDEX "hoofdstuk_nummer_idx" ON "hoofdstuk" ("nummer");
ALTER TABLE "hoofdstuk" ADD CONSTRAINT "hoofdstuk_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "htmlbinaries"
 (
	"id"			SERIAL, 
	"resbinary"			BYTEA
);
COMMENT ON COLUMN "htmlbinaries"."resbinary" IS 'Binary objects';

-- CREATE INDEXES ...
ALTER TABLE "htmlbinaries" ADD CONSTRAINT "htmlbinaries_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "htmldata"
 (
	"id"			SERIAL, 
	"filename"			VARCHAR (255) NOT NULL, 
	"type"			INTEGER, 
	"media"			INTEGER NOT NULL, 
	"cp"			VARCHAR (4), 
	"searchterms"			VARCHAR (100), 
	"binary"			INTEGER
);
COMMENT ON COLUMN "htmldata"."filename" IS 'File name of HTML resource';
COMMENT ON COLUMN "htmldata"."type" IS 'Type ofHTML resource';
COMMENT ON COLUMN "htmldata"."media" IS 'Where is it stored?';
COMMENT ON COLUMN "htmldata"."cp" IS 'Content provider''s initials';
COMMENT ON COLUMN "htmldata"."searchterms" IS 'Search terms';
COMMENT ON COLUMN "htmldata"."binary" IS 'Binary file';

-- CREATE INDEXES ...
CREATE UNIQUE INDEX "htmldata_filename_idx" ON "htmldata" ("filename");
CREATE INDEX "htmldata_htmldatatype_idx" ON "htmldata" ("type");
ALTER TABLE "htmldata" ADD CONSTRAINT "htmldata_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "htmlmedia"
 (
	"id"			SERIAL, 
	"resstorage"			VARCHAR (25) NOT NULL
);

-- CREATE INDEXES ...
ALTER TABLE "htmlmedia" ADD CONSTRAINT "htmlmedia_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "level"
 (
	"id"			SERIAL, 
	"naam"			VARCHAR (64), 
	"level"			INTEGER
);
COMMENT ON COLUMN "level"."naam" IS 'Naam van de level';
COMMENT ON COLUMN "level"."level" IS 'Level nummer in de applicatie';

-- CREATE INDEXES ...
CREATE UNIQUE INDEX "level_level_idx" ON "level" ("level");
ALTER TABLE "level" ADD CONSTRAINT "level_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "paragraaf"
 (
	"id"			SERIAL, 
	"naam"			VARCHAR (64), 
	"tekst"			TEXT, 
	"nummer"			INTEGER, 
	"hoofdstuk_id"			INTEGER, 
	"groep_id"			INTEGER, 
	"isdatadiskette"			INTEGER
);
COMMENT ON COLUMN "paragraaf"."naam" IS 'Titel/Naam van deze paragraaf';
COMMENT ON COLUMN "paragraaf"."tekst" IS 'Een stukje tekst bij deze paragraaf';
COMMENT ON COLUMN "paragraaf"."nummer" IS 'Paragraaf nummer';
COMMENT ON COLUMN "paragraaf"."hoofdstuk_id" IS 'Dit paragraafd hoort bij hoofdstuk ...';
COMMENT ON COLUMN "paragraaf"."groep_id" IS 'Moeilijkheidsgraad van deze paragraaf';
COMMENT ON COLUMN "paragraaf"."isdatadiskette" IS 'Geeft aan of deze paragraaf als datadiskette gevonden moet worden';

-- CREATE INDEXES ...
CREATE INDEX "paragraaf_groep_id_idx" ON "paragraaf" ("groep_id");
CREATE INDEX "paragraaf_hoofdstuk_id_idx" ON "paragraaf" ("hoofdstuk_id");
CREATE INDEX "paragraaf_nummer_idx" ON "paragraaf" ("nummer");
ALTER TABLE "paragraaf" ADD CONSTRAINT "paragraaf_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "speler"
 (
	"id"			SERIAL, 
	"naam"			VARCHAR (64), 
	"score"			INTEGER, 
	"level"			INTEGER, 
	"sub_level"			INTEGER, 
	"groep"			INTEGER, 
	"slot_nummer"			INTEGER, 
	"schade"			INTEGER, 
	"aantal_specials"			INTEGER, 
	"aantal_items"			INTEGER, 
	"aantal_gemaakte_vragen"			INTEGER, 
	"aantal_goede_antwoorden"			INTEGER, 
	"total_specials"			INTEGER, 
	"total_items"			INTEGER, 
	"total_gemaakte_vragen"			INTEGER, 
	"total_goede_antwoorden"			INTEGER
);
COMMENT ON COLUMN "speler"."naam" IS 'Naam van de speler';
COMMENT ON COLUMN "speler"."score" IS 'Zijn behaalde score voor dit spel';
COMMENT ON COLUMN "speler"."level" IS 'Zijn/ haar huidige level';
COMMENT ON COLUMN "speler"."sub_level" IS 'In de level de sub-level gedeelte, in RTT de kamer';
COMMENT ON COLUMN "speler"."groep" IS 'De gekozen moeilijkheidsgraad';
COMMENT ON COLUMN "speler"."slot_nummer" IS 'De slot nummer van deze speler in de shell';
COMMENT ON COLUMN "speler"."schade" IS 'De schade die je nog kan hebben';
COMMENT ON COLUMN "speler"."aantal_specials" IS 'Aantal Turbo''s/ Super Jumps die je nog heeft';
COMMENT ON COLUMN "speler"."aantal_items" IS 'Aantal verzamelde items in een level';
COMMENT ON COLUMN "speler"."aantal_gemaakte_vragen" IS 'Aantal gemaakte vragen die je in een level hebt gemaakt';
COMMENT ON COLUMN "speler"."aantal_goede_antwoorden" IS 'Aantal goed gemaakte antwoorden';
COMMENT ON COLUMN "speler"."total_specials" IS 'Totaal aantal specials die je heeft verzameld (indien nodig)';
COMMENT ON COLUMN "speler"."total_items" IS 'Totaal verzamelde items die je tot nu toe heeft verzameld';
COMMENT ON COLUMN "speler"."total_gemaakte_vragen" IS 'Totaal aantal vragen die je hebt gemaakt gedurende het hele spel.';
COMMENT ON COLUMN "speler"."total_goede_antwoorden" IS 'Totaal aantal goed gegeven antwoorden. Je kan hiermee een rapportcijfer bepalen';

-- CREATE INDEXES ...
CREATE INDEX "speler_groep_id_idx" ON "speler" ("groep");
CREATE INDEX "speler_id_idx" ON "speler" ("id");
CREATE INDEX "speler_level_id_idx" ON "speler" ("level");
ALTER TABLE "speler" ADD CONSTRAINT "speler_pkey" PRIMARY KEY ("id");
CREATE UNIQUE INDEX "speler_slot_nummer_idx" ON "speler" ("slot_nummer");

CREATE TABLE IF NOT EXISTS "groep"
 (
	"id"			SERIAL, 
	"groep"			INTEGER, 
	"aantal_antwoorden"			INTEGER, 
	"aantal_vragen"			INTEGER
);
COMMENT ON COLUMN "groep"."groep" IS 'groep 3 t/m 8';
COMMENT ON COLUMN "groep"."aantal_antwoorden" IS 'aantal mogelijke antwoorden bij multiple choice vragen';
COMMENT ON COLUMN "groep"."aantal_vragen" IS 'aantal te maken quiz vragen';

-- CREATE INDEXES ...
CREATE UNIQUE INDEX "groep_groep_idx" ON "groep" ("groep");
ALTER TABLE "groep" ADD CONSTRAINT "groep_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "htmltypes"
 (
	"id"			SERIAL, 
	"restypename"			VARCHAR (50)
);
COMMENT ON COLUMN "htmltypes"."restypename" IS 'Type names of resources';

-- CREATE INDEXES ...
ALTER TABLE "htmltypes" ADD CONSTRAINT "htmltypes_pkey" PRIMARY KEY ("id");

CREATE TABLE IF NOT EXISTS "vraag"
 (
	"id"			SERIAL, 
	"vraag_tekst"			VARCHAR (255), 
	"juiste_antw_id"			INTEGER, 
	"groep_id"			INTEGER, 
	"paragraaf_id"			INTEGER
);
COMMENT ON COLUMN "vraag"."vraag_tekst" IS 'Tekst van de gestelde vraag';
COMMENT ON COLUMN "vraag"."juiste_antw_id" IS 'Id van de juiste antwoord';
COMMENT ON COLUMN "vraag"."groep_id" IS 'Moeilijheidsgraad van de vraag';

-- CREATE INDEXES ...
CREATE INDEX "vraag_groep_id_idx" ON "vraag" ("groep_id");
CREATE INDEX "vraag_juiste_antw_id_idx" ON "vraag" ("juiste_antw_id");
CREATE INDEX "vraag_paragraaf_id_idx" ON "vraag" ("paragraaf_id");
ALTER TABLE "vraag" ADD CONSTRAINT "vraag_pkey" PRIMARY KEY ("id");


-- CREATE Relationships ...
ALTER TABLE "Paragraaf" ADD CONSTRAINT "paragraaf_groep_id_fk" FOREIGN KEY ("groep_id") REFERENCES "Groep"("id") DEFERRABLE INITIALLY IMMEDIATE;
-- Relationship from "Speler" ("groep") to "Groep"("groep") does not enforce integrity.
ALTER TABLE "Vraag" ADD CONSTRAINT "vraag_groep_id_fk" FOREIGN KEY ("groep_id") REFERENCES "Groep"("id") DEFERRABLE INITIALLY IMMEDIATE;
ALTER TABLE "Paragraaf" ADD CONSTRAINT "paragraaf_hoofdstuk_id_fk" FOREIGN KEY ("hoofdstuk_id") REFERENCES "Hoofdstuk"("id") DEFERRABLE INITIALLY IMMEDIATE;
-- Relationship from "HtmlMedia" ("resstorage") to "HtmlData"("media") does not enforce integrity.
-- Relationship from "HtmlTypes" ("restypename") to "HtmlData"("type") does not enforce integrity.
-- Relationship from "HtmlData" ("id") to "HtmlTypes"("type") does not enforce integrity.
-- Relationship from "Speler" ("level") to "Level"("level") does not enforce integrity.
ALTER TABLE "DataDiskette" ADD CONSTRAINT "datadiskette_paragraaf_id_fk" FOREIGN KEY ("paragraaf_id") REFERENCES "Paragraaf"("id") DEFERRABLE INITIALLY IMMEDIATE;
ALTER TABLE "DataDiskette" ADD CONSTRAINT "datadiskette_speler_id_fk" FOREIGN KEY ("speler_id") REFERENCES "Speler"("id") ON DELETE CASCADE DEFERRABLE INITIALLY IMMEDIATE;
