
/* ==== FUN_00401dd0 @ 00401dd0 ==== 
 * signature: undefined4 __cdecl FUN_00401dd0(int param_1)
 * body: 00401dd0-00401e55
 */

undefined4 __cdecl FUN_00401dd0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  if (*(float *)(DAT_00509728 + 0x98 + iVar1 * 0xc4) <= 5.0) {
    *(undefined4 *)(DAT_00509728 + 0x98 + iVar1 * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0x90 + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) = 0;
    *(undefined4 *)(DAT_00509728 + 0xa0 + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) = 0;
    return 1;
  }
  return 0;
}


