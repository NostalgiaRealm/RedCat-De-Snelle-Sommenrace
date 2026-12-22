
/* ==== FUN_00406aa5 @ 00406aa5 ==== 
 * signature: undefined4 __stdcall FUN_00406aa5(void)
 * body: 00406aa5-00406af7
 */

undefined4 FUN_00406aa5(void)

{
  int iVar1;
  undefined3 uVar3;
  int iVar2;
  int local_c;
  
  iVar1 = FUN_004064e0();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_c = 0;
    iVar2 = iVar1;
    while (local_c < iVar1) {
      FUN_00406af8(*(int *)(&DAT_00471dc5 + local_c * 0x4d),local_c);
      iVar2 = local_c + 1;
      local_c = iVar2;
    }
    uVar3 = (undefined3)((uint)iVar2 >> 8);
  }
  return CONCAT31(uVar3,1);
}


