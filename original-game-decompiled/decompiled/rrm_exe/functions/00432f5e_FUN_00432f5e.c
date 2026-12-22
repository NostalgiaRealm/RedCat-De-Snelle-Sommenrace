
/* ==== FUN_00432f5e @ 00432f5e ==== 
 * signature: undefined4 __cdecl FUN_00432f5e(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 00432f5e-0043301f
 */

undefined4 __cdecl FUN_00432f5e(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  int iVar1;
  UINT_PTR UVar2;
  undefined4 uVar3;
  
  if (DAT_0047c9f4 == 0) {
    FUN_004265ba((byte *)s__s__d____trying_to_reference_uni_0046ee70);
  }
  iVar1 = FUN_00432edb();
  if (iVar1 == -1) {
    FUN_004265ba((byte *)s__s__d____out_of_timer_place_hold_0046eec0);
  }
  UVar2 = SetTimer(DAT_0047789c,param_3,param_2,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_0047c9ec + iVar1 * 0xc) = UVar2;
  if (*(int *)(DAT_0047c9ec + iVar1 * 0xc) == 0) {
    uVar3 = 10000;
  }
  else {
    *(UINT *)(DAT_0047c9ec + 4 + iVar1 * 0xc) = param_2;
    *(undefined4 *)(DAT_0047c9ec + 8 + iVar1 * 0xc) = param_1;
    FUN_004262e6((byte *)s_timer_set____d_0046eef0);
    uVar3 = 0;
  }
  return uVar3;
}


