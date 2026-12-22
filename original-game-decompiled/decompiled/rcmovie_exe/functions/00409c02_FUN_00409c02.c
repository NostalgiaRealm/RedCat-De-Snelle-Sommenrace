
/* ==== FUN_00409c02 @ 00409c02 ==== 
 * signature: DWORD __cdecl FUN_00409c02(int param_1)
 * body: 00409c02-00409cb8
 */

DWORD __cdecl FUN_00409c02(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___0043119c);
  }
  if (DAT_0043d430 == 0) {
    uVar1 = FUN_00427cf4(param_1);
    DVar2 = FUN_00427c7c(uVar1);
  }
  else {
    iVar3 = FUN_00427cf4(param_1);
    iVar4 = FUN_00427cf4(DAT_0043d420);
    if (iVar3 == iVar4) {
      if (DAT_0043d430 == 0) {
        FUN_004017ca((byte *)s__s__d____attempt_at_reading_unop_004311c8);
      }
      DVar2 = DAT_0043d418 - DAT_0043d42c;
    }
    else {
      uVar1 = FUN_00427cf4(param_1);
      DVar2 = FUN_00427c7c(uVar1);
    }
  }
  return DVar2;
}


