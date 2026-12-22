
/* ==== FUN_0043fb40 @ 0043fb40 ==== 
 * signature: undefined __cdecl FUN_0043fb40(int param_1)
 * body: 0043fb40-0043fc02
 */

void __cdecl FUN_0043fb40(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_a_VLIEGT_004b7fdc);
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,0,0,0,0,unaff_ESI);
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar1 * 0xc4) = 0;
  FUN_00436860(iVar1,s_PLANE_004b7fe8);
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


