
/* ==== FUN_00430550 @ 00430550 ==== 
 * signature: undefined __cdecl FUN_00430550(int param_1)
 * body: 00430550-004305a8
 */

void __cdecl FUN_00430550(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_004de6c8 + param_1 * 0xb0;
  if ((DAT_0048ea88 < DAT_004d5bf4) && (*(int *)(iVar1 + 0x1c) < *(int *)(iVar1 + 0x18))) {
    FUN_0042e5f0(s_FLITS_0048eeac,0);
    FUN_0041bf40(0,FUN_0041af20,FUN_0041afa0,FUN_0041af60);
  }
  return;
}


