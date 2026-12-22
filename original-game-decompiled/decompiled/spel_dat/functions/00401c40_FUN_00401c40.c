
/* ==== FUN_00401c40 @ 00401c40 ==== 
 * signature: undefined4 __cdecl FUN_00401c40(int param_1)
 * body: 00401c40-00401cd2
 */

undefined4 __cdecl FUN_00401c40(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004151f0(*(int *)(&DAT_004c9f78 + param_1 * 0xe1));
  if (iVar1 != 0) {
    uVar2 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c +
                                 *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),
                         *(int *)(DAT_00509728 + 0x1c +
                                 *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4));
    if (((int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f)) < 2) &&
       (0.0 < *(float *)(DAT_00509728 + 0x98 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4))) {
      return 1;
    }
  }
  return 0;
}


