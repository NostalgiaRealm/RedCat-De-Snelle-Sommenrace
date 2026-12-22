
/* ==== FUN_00432720 @ 00432720 ==== 
 * signature: undefined __cdecl FUN_00432720(int param_1)
 * body: 00432720-00432875
 */

void __cdecl FUN_00432720(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004544bc(&DAT_004de4c8,s_MPOLIZEI_00490b10);
  iVar1 = FUN_0043faf0(0,0,0,0,0,0,iVar1,0,0,FUN_0042d640,0,0);
  FUN_0042e740(iVar1,(byte *)s_POLITIE_SIRENE_00490b1c);
  FUN_0043fd30(iVar1,0,0,0,0,7500.0,0.2,4.0,1.0);
  FUN_00442bf0(iVar1);
  *(undefined4 *)(DAT_004de6c8 + 0x38 + iVar1 * 0xb0) = 1;
  *(undefined4 *)(DAT_004de6c8 + 0x34 + iVar1 * 0xb0) = 0;
  if ((param_1 < 0) || (DAT_004de4c0 <= param_1)) {
    FUN_004611f0(s__s___d__Path_does_not_exist__Pat_00490b5c);
  }
  (&DAT_004da6fc)[param_1 * 0xd0] = iVar1;
  return;
}


