
/* ==== FUN_00425690 @ 00425690 ==== 
 * signature: undefined __cdecl FUN_00425690(char * param_1)
 * body: 00425690-0042574d
 */

void __cdecl FUN_00425690(char *param_1)

{
  c_redcat *this;
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a01b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s_db_open_dbase___004680b4);
  if (DAT_00477818 != 0) {
    FUN_00425620();
  }
  this = operator_new(0x3c);
  local_4 = 0;
  if (this == (c_redcat *)0x0) {
    DAT_00477814 = 0;
  }
  else {
    DAT_00477814 = c_redcat::c_redcat(this);
  }
  local_4 = 0xffffffff;
  if (DAT_00477814 == 0) {
    FUN_004262e6((byte *)s__s__d___Could_not_create_new_dat_00468054);
  }
  iVar1 = c_redcat::open_redcat((c_redcat *)DAT_00477814,param_1);
  if (iVar1 == 0) {
    FUN_004262e6((byte *)s__s__d__db_open_dbase____Could_no_00468020);
  }
  DAT_00477818 = 1;
  ExceptionList = local_c;
  return;
}


