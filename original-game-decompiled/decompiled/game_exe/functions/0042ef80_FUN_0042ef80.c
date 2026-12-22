
/* ==== FUN_0042ef80 @ 0042ef80 ==== 
 * signature: undefined4 __cdecl FUN_0042ef80(int param_1)
 * body: 0042ef80-0042efd9
 */

undefined4 __cdecl FUN_0042ef80(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xb0;
  pfVar1 = (float *)(DAT_004de6c8 + 0x7c + iVar2);
  *pfVar1 = *(float *)(DAT_004de6c8 + 0x7c + iVar2) * 0.9;
  pfVar1[1] = pfVar1[1] * 0.9;
  pfVar1[2] = pfVar1[2] * 0.9;
  *(float *)(DAT_004de6c8 + 0x8c + iVar2) = *(float *)(DAT_004de6c8 + 0x8c + iVar2) * 0.9;
  return 1;
}


