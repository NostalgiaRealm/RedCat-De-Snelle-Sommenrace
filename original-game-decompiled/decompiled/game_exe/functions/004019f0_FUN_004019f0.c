
/* ==== FUN_004019f0 @ 004019f0 ==== 
 * signature: undefined4 __cdecl FUN_004019f0(int param_1)
 * body: 004019f0-00401a99
 */

undefined4 __cdecl FUN_004019f0(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if (((&DAT_00484b68)[param_1 * 0x16] == 0) &&
     (30.0 <= *(float *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8))) {
    fVar2 = FUN_00442180(0x4de758);
    uVar1 = FUN_0046cd00();
    if (((float)((int)uVar1 % 100) < (float)(fVar2 * (float10)50.0)) &&
       (*(float *)(&DAT_004a0a3c + param_1 * 0x6c) < 1.0)) {
      return 1;
    }
    *(undefined4 *)(&DAT_004a0a3c + param_1 * 0x6c) = 0;
  }
  return 0;
}


