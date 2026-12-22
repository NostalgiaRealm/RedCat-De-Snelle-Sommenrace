
/* ==== FUN_0041adb0 @ 0041adb0 ==== 
 * signature: undefined __cdecl FUN_0041adb0(int param_1)
 * body: 0041adb0-0041af65
 */

void __cdecl FUN_0041adb0(int param_1)

{
  int iVar1;
  undefined4 in_stack_ffffffe8;
  
  DAT_004aa984 = param_1;
  FUN_0046d120(DAT_004cd140 * 0x160 + DAT_0050b4a0);
  FUN_0046d1d0(DAT_004cd140 * 0x160 + DAT_0050b4a0);
  iVar1 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4) * 0xa9;
  FUN_0046ced0((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),*(undefined4 *)(iVar1 + 0x50),
               *(float *)(iVar1 + 0x54) + 15.0,*(undefined4 *)(iVar1 + 0x58),in_stack_ffffffe8);
  FUN_0046d050((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41a00000,0xc3160000);
  FUN_0046d150((void *)(DAT_004cd140 * 0x160 + DAT_0050b4a0),
               *(undefined4 *)(DAT_00509728 + 0xc + DAT_004aa984 * 0xc4),0,0x41200000,0);
  DAT_004cd194 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
  DAT_004cd168 = *(undefined4 *)(DAT_00509728 + 0x1c + DAT_004aa984 * 0xc4);
  FUN_0041af80(DAT_004aa980);
  return;
}


