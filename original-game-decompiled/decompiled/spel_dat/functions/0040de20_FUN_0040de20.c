
/* ==== FUN_0040de20 @ 0040de20 ==== 
 * signature: undefined4 __cdecl FUN_0040de20(int param_1)
 * body: 0040de20-0040de5c
 */

uint __cdecl FUN_0040de20(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) == 9) {
    return param_1 * 5 & 0xffffff00;
  }
  uVar1 = FUN_0040f0d0(&DAT_004ca02e + param_1 * 0xe1,0x16);
  *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x16;
  (&DAT_004c9fe4)[param_1 * 0xe1] = 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


