
/* ==== FUN_00433ce0 @ 00433ce0 ==== 
 * signature: undefined __cdecl FUN_00433ce0(int param_1)
 * body: 00433ce0-00433da5
 */

void __cdecl FUN_00433ce0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004544bc(&DAT_004de4c8,s_a_VLIEGT_0049126c);
  iVar1 = FUN_0043faf0(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
  FUN_0042e740(iVar1,(byte *)s_PLANE_00491278);
  (&DAT_004da6fc)[param_1 * 0xd0] = iVar1;
  return;
}


