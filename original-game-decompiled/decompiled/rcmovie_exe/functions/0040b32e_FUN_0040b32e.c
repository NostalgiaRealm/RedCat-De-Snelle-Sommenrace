
/* ==== FUN_0040b32e @ 0040b32e ==== 
 * signature: undefined4 __cdecl FUN_0040b32e(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 0040b32e-0040b3ef
 */

undefined4 __cdecl FUN_0040b32e(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  int iVar1;
  UINT_PTR UVar2;
  undefined4 uVar3;
  
  if (DAT_0043d57c == 0) {
    FUN_004017ca((byte *)s__s__d____trying_to_reference_uni_004317c0);
  }
  iVar1 = FUN_0040b2ab();
  if (iVar1 == -1) {
    FUN_004017ca((byte *)s__s__d____out_of_timer_place_hold_00431810);
  }
  UVar2 = SetTimer(DAT_004383f4,param_3,param_2,(TIMERPROC)0x0);
  *(UINT_PTR *)(DAT_0043d574 + iVar1 * 0xc) = UVar2;
  if (*(int *)(DAT_0043d574 + iVar1 * 0xc) == 0) {
    uVar3 = 10000;
  }
  else {
    *(UINT *)(DAT_0043d574 + 4 + iVar1 * 0xc) = param_2;
    *(undefined4 *)(DAT_0043d574 + 8 + iVar1 * 0xc) = param_1;
    FUN_004014f6((byte *)s_timer_set____d_00431840);
    uVar3 = 0;
  }
  return uVar3;
}


