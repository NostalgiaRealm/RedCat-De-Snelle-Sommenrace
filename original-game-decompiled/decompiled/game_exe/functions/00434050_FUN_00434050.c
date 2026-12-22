
/* ==== FUN_00434050 @ 00434050 ==== 
 * signature: undefined __cdecl FUN_00434050(int param_1)
 * body: 00434050-00434104
 */

void __cdecl FUN_00434050(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004544bc(&DAT_004de4c8,s_e00_rond_00491280);
  iVar1 = FUN_0043faf0(0,0,0,0,0,0,iVar1,0,0,0,0,0);
  *(undefined4 *)(iVar1 * 0xb0 + 0x34 + DAT_004de6c8) = 0;
  (&DAT_004da6fc)[param_1 * 0xd0] = iVar1;
  return;
}


