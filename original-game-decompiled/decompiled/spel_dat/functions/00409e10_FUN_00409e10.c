
/* ==== FUN_00409e10 @ 00409e10 ==== 
 * signature: undefined __cdecl FUN_00409e10(int param_1)
 * body: 00409e10-00409efa
 */

void __cdecl FUN_00409e10(int param_1)

{
  int *piVar1;
  float *pfVar2;
  float10 fVar3;
  
  if (2.0 <= *(float *)(&DAT_004c9f88 + param_1 * 0xe1)) {
    piVar1 = (int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0;
    *(undefined4 *)(DAT_00509728 + 0x98 + *piVar1 * 0xc4) = 0xc1700000;
    *(undefined4 *)(&DAT_004c9f88 + param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9f8c + param_1 * 0xe1) = 0;
    FUN_00412a30(*piVar1);
    FUN_00412840(*piVar1);
    FUN_00412720(*piVar1);
    return;
  }
  pfVar2 = (float *)(&DAT_004c9f8c + param_1 * 0xe1);
  fVar3 = FUN_00464af0(0x509578);
  *pfVar2 = (float)(fVar3 + (float10)*pfVar2);
  FUN_00412720(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412840(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  if (1.0 < *pfVar2) {
    if (param_1 < 3) {
      *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0;
      *pfVar2 = 0.0;
      return;
    }
    *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 3;
    *pfVar2 = 0.0;
  }
  return;
}


