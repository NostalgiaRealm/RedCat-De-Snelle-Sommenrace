
/* ==== FUN_0043ec10 @ 0043ec10 ==== 
 * signature: undefined __cdecl FUN_0043ec10(char * param_1)
 * body: 0043ec10-0043eccd
 */

void __cdecl FUN_0043ec10(char *param_1)

{
  c_redcat *this;
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044b37b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00423b10((byte *)s_db_open_dbase___0046b154);
  if (DAT_00483378 != 0) {
    FUN_0043eba0();
  }
  this = operator_new(0x3c);
  local_4 = 0;
  if (this == (c_redcat *)0x0) {
    DAT_00483374 = 0;
  }
  else {
    DAT_00483374 = c_redcat::c_redcat(this);
  }
  local_4 = 0xffffffff;
  if (DAT_00483374 == 0) {
    FUN_00423b10((byte *)s__s__d___Could_not_create_new_dat_0046b0f4);
  }
  iVar1 = c_redcat::open_redcat((c_redcat *)DAT_00483374,param_1);
  if (iVar1 == 0) {
    FUN_00423b10((byte *)s__s__d__db_open_dbase____Could_no_0046b0c0);
  }
  DAT_00483378 = 1;
  ExceptionList = local_c;
  return;
}


