
/* ==== FUN_0042bb12 @ 0042bb12 ==== 
 * signature: DWORD __cdecl FUN_0042bb12(int param_1)
 * body: 0042bb12-0042bbc8
 */

DWORD __cdecl FUN_0042bb12(int param_1)

{
  uint uVar1;
  DWORD DVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_004265ba((byte *)s__s__d____null_ptr_assignment___0046bb38);
  }
  if (DAT_0047c8ec == 0) {
    uVar1 = FUN_00457a58(param_1);
    DVar2 = FUN_004579e0(uVar1);
  }
  else {
    iVar3 = FUN_00457a58(param_1);
    iVar4 = FUN_00457a58(DAT_0047c8dc);
    if (iVar3 == iVar4) {
      if (DAT_0047c8ec == 0) {
        FUN_004265ba((byte *)s__s__d____attempt_at_reading_unop_0046bb64);
      }
      DVar2 = DAT_0047c8d4 - DAT_0047c8e8;
    }
    else {
      uVar1 = FUN_00457a58(param_1);
      DVar2 = FUN_004579e0(uVar1);
    }
  }
  return DVar2;
}


