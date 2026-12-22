
/* ==== FUN_004383f0 @ 004383f0 ==== 
 * signature: undefined4 __cdecl FUN_004383f0(int param_1)
 * body: 004383f0-004384bc
 */

undefined4 __cdecl FUN_004383f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = param_1 * 0xc4;
  pfVar1 = (float *)(iVar2 + 0x90 + DAT_00509728);
  *pfVar1 = *(float *)(iVar2 + 0x90 + DAT_00509728) * 0.95;
  pfVar1[1] = pfVar1[1] * 0.95;
  pfVar1[2] = pfVar1[2] * 0.95;
  *(float *)(iVar2 + 0xa0 + DAT_00509728) = *(float *)(iVar2 + 0xa0 + DAT_00509728) * 0.95;
  if (DAT_00500974 == 0) {
    *(undefined4 *)(DAT_005304e8 + *(int *)(iVar2 + 0xc + DAT_00509728) * 0xa9 + 8) = 1;
  }
  else if (DAT_00500974 == 1) {
    *(undefined4 *)(DAT_005304e8 + *(int *)(iVar2 + 0xc + DAT_00509728) * 0xa9 + 8) = 0;
    FUN_004384c0();
    return 1;
  }
  FUN_004384c0();
  return 1;
}


