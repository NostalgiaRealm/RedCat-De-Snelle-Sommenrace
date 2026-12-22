
/* ==== FUN_0040eae0 @ 0040eae0 ==== 
 * signature: undefined __cdecl FUN_0040eae0(int param_1)
 * body: 0040eae0-0040ebff
 */

void __cdecl FUN_0040eae0(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  if (2.0 <= *(float *)(&DAT_004c9f88 + param_1 * 0xe1)) {
    *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0xc2c80000;
    *(undefined4 *)(DAT_00509728 + 0x98 + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) =
         0xc1700000;
    *(undefined4 *)(&DAT_004c9f88 + param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9f8c + param_1 * 0xe1) = 0;
    if (*(int *)(&DAT_004ca022 + param_1 * 0xe1) != 0) {
      *(int *)(&DAT_004ca022 + param_1 * 0xe1) = *(int *)(&DAT_004ca022 + param_1 * 0xe1) + -1;
    }
    FUN_00412a30(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
    FUN_00412840(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
    FUN_00412720(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
    return;
  }
  pfVar1 = (float *)(&DAT_004c9f8c + param_1 * 0xe1);
  fVar2 = FUN_00464af0(0x509578);
  *pfVar1 = (float)(fVar2 + (float10)*pfVar1);
  FUN_00412720(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412840(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1));
  if (3.0 < *pfVar1) {
    if ((&DAT_004ca009)[param_1 * 0xe1] != '\0') {
      *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x1b;
      *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0;
      *pfVar1 = 0.0;
      return;
    }
    *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0;
    *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0;
    *pfVar1 = 0.0;
  }
  return;
}


