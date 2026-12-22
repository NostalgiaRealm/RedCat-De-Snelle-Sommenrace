
/* ==== FUN_004346e0 @ 004346e0 ==== 
 * signature: undefined __cdecl FUN_004346e0(int param_1)
 * body: 004346e0-004347a5
 */

void __cdecl FUN_004346e0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00458e50(&DAT_004e5e00,s_a_VLIEGT_00498354);
  iVar1 = FUN_00443690(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004e6030) = 0;
  FUN_0042ef60(iVar1,(byte *)s_PLANE_00498360);
  (&DAT_004e2034)[param_1 * 0xd0] = iVar1;
  return;
}


