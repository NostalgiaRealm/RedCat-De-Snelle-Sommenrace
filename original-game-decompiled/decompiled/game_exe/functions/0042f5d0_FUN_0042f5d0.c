
/* ==== FUN_0042f5d0 @ 0042f5d0 ==== 
 * signature: undefined4 __cdecl FUN_0042f5d0(int param_1)
 * body: 0042f5d0-0042f68c
 */

undefined4 __cdecl FUN_0042f5d0(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar2);
  *pfVar1 = *(float *)(DAT_004de6c8 + 0x7c + iVar2) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(DAT_004de6c8 + 0x8c + iVar2) = *(float *)(DAT_004de6c8 + 0x8c + iVar2) * 0.95;
  if (DAT_004d6620 == 0) {
    *(undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar2) * 0xa9 + 8) = 1;
  }
  else if (DAT_004d6620 == 1) {
    *(undefined4 *)(DAT_005054c0 + *(int *)(DAT_004de6c8 + 8 + iVar2) * 0xa9 + 8) = 0;
    FUN_0042f690();
    return 1;
  }
  FUN_0042f690();
  return 1;
}


