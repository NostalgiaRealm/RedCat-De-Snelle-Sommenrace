
/* ==== FUN_004401a0 @ 004401a0 ==== 
 * signature: undefined __cdecl FUN_004401a0(int param_1)
 * body: 004401a0-00440250
 */

void __cdecl FUN_004401a0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_e00_rond_004b7ff8);
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,0,0,0,0,0);
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar1 * 0xc4) = 0;
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


