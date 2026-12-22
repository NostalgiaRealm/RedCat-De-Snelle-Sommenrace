
/* ==== FUN_0042fe30 @ 0042fe30 ==== 
 * signature: undefined4 __cdecl FUN_0042fe30(int param_1)
 * body: 0042fe30-0042feec
 */

undefined4 __cdecl FUN_0042fe30(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x7c + iVar2);
  *pfVar1 = *(float *)(DAT_004e6030 + 0x7c + iVar2) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(DAT_004e6030 + 0x8c + iVar2) = *(float *)(DAT_004e6030 + 0x8c + iVar2) * 0.95;
  if (DAT_004ddd58 == 0) {
    *(undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9 + 8) = 1;
  }
  else if (DAT_004ddd58 == 1) {
    *(undefined4 *)(DAT_0050ce28 + *(int *)(DAT_004e6030 + 8 + iVar2) * 0xa9 + 8) = 0;
    FUN_0042fef0();
    return 1;
  }
  FUN_0042fef0();
  return 1;
}


