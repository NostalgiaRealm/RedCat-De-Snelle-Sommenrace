
/* ==== FUN_004404f0 @ 004404f0 ==== 
 * signature: undefined __cdecl FUN_004404f0(int param_1)
 * body: 004404f0-004405b2
 */

void __cdecl FUN_004404f0(int param_1)

{
  int iVar1;
  undefined4 unaff_ESI;
  
  iVar1 = FUN_00479e00(&DAT_00508a70,s_C_TREIN_004b8004);
  iVar1 = FUN_004650a0(0,0,0,0,0,0,iVar1,0,0,0,0,0,unaff_ESI);
  FUN_00436860(iVar1,s_TRAIN_004b800c);
  *(undefined4 *)(DAT_00509728 + 0x3c + iVar1 * 0xc4) = 0;
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar1;
  return;
}


