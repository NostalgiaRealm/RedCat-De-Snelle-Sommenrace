
/* ==== c_redcat::open_redcat @ 10008e80 ==== 
 * signature: int __thiscall open_redcat(c_redcat * this, char * param_1)
 * body: 10008e80-100094cf
 * note: public: int __thiscall c_redcat::open_redcat(char *)
 */

/* public: int __thiscall c_redcat::open_redcat(char *) */

int __thiscall c_redcat::open_redcat(c_redcat *this,char *param_1)

{
  c_database *this_00;
  int iVar1;
  c_antwoord *pcVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
                    /* 0x8e80  312  ?open_redcat@c_redcat@@QAEHPAD@Z */
  local_4 = 0xffffffff;
  pcStack_8 = FUN_1001b41a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this_00 = FUN_10015675(0xc);
  local_4 = 0;
  if (this_00 == (c_database *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_database::c_database(this_00);
  }
  *(int *)this = iVar1;
  local_4 = 0xffffffff;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_database_failed___1002ab64);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 1;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Antwoord_1002a8d0,PTR_s_PrimaryKey_1002a904);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_antwoord_failed___1002ab44);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 2;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_DataDiskette_1002a8d4,PTR_s_PrimaryKey_1002a908);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 8) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_datadiskette_failed___1002ab20);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 3;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Dbase_Versie_1002a8d8,PTR_s_PrimaryKey_1002a90c);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0xc) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_dbase_versie_failed___1002aafc);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 4;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Groep_1002a8dc,PTR_s_Primairy_Key_1002a910);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x10) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_groep_failed___1002aae0);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 5;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Hoofdstuk_1002a8e0,PTR_s_PrimaryKey_1002a914);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x14) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_hoofdstuk_failed___1002aac0);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 6;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_HtmlBinaries_1002a8e4,PTR_s_PrimaryKey_1002a918);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x18) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_htmlbinaries_failed___1002aa9c);
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 7;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_HtmlData_1002a8e8,PTR_s_PrimaryKey_1002a91c);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x1c) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_htmldata_failed___1002aa7c);
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 8;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_HtmlMedia_1002a8ec,PTR_s_PrimaryKey_1002a920);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x20) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_htmlmedia_failed___1002aa5c);
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 9;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_HtmlTypes_1002a8f0,PTR_s_PrimaryKey_1002a924);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_htmltypes_failed___1002aa3c);
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 10;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Level_1002a8f4,PTR_s_PrimaryKey_1002a928);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x28) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_level_failed___1002aa20);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 0xb;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Paragraaf_1002a8f8,PTR_s_PrimaryKey_1002a92c);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x2c) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_paragraaf_failed___1002aa00);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 0xc;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Speler_1002a8fc,PTR_s_PrimaryKey_1002a930);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_speler_failed___1002a9e4);
    ExceptionList = local_c;
    return 0;
  }
  pcVar2 = FUN_10015675(0x38);
  local_4 = 0xd;
  if (pcVar2 == (c_antwoord *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = c_antwoord::c_antwoord(pcVar2,PTR_s_Vraag_1002a900,PTR_s_Primairy_Key_1002a934);
  }
  local_4 = 0xffffffff;
  *(int *)(this + 0x34) = iVar1;
  if (iVar1 == 0) {
    FUN_1000cc40(s__s__d__new_vraag_failed___1002a9c8);
    ExceptionList = local_c;
    return 0;
  }
  c_database::open_database(*(c_database **)this,param_1);
  c_basetable::open_table(*(c_basetable **)(this + 4),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 8),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0xc),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0x10),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0x14),*(c_database **)this);
  if (*(c_basetable **)(this + 0x18) != (c_basetable *)0x0) {
    c_basetable::open_table(*(c_basetable **)(this + 0x18),*(c_database **)this);
  }
  if (*(c_basetable **)(this + 0x1c) != (c_basetable *)0x0) {
    c_basetable::open_table(*(c_basetable **)(this + 0x1c),*(c_database **)this);
  }
  if (*(c_basetable **)(this + 0x20) != (c_basetable *)0x0) {
    c_basetable::open_table(*(c_basetable **)(this + 0x20),*(c_database **)this);
  }
  if (*(c_basetable **)(this + 0x24) != (c_basetable *)0x0) {
    c_basetable::open_table(*(c_basetable **)(this + 0x24),*(c_database **)this);
  }
  c_basetable::open_table(*(c_basetable **)(this + 0x28),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0x2c),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0x30),*(c_database **)this);
  c_basetable::open_table(*(c_basetable **)(this + 0x34),*(c_database **)this);
  *(undefined4 *)(this + 0x38) = 1;
  ExceptionList = local_c;
  return 1;
}


