
/* ==== FUN_00401690 @ 00401690 ==== 
 * signature: undefined4 __cdecl FUN_00401690(int param_1)
 * body: 00401690-0040173c
 */

undefined4 __cdecl FUN_00401690(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if ((*(int *)((int)&DAT_004a9260 + param_1 * 0x72) == 0) &&
     (30.0 <= *(float *)(DAT_00509728 + 0x98 + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4)
     )) {
    fVar2 = FUN_00464af0(0x509578);
    uVar1 = FUN_0048fc95();
    if (((float)((int)uVar1 % 100) < (float)(fVar2 * (float10)50.0)) &&
       (*(float *)(&DAT_004c9f84 + param_1 * 0xe1) < 1.0)) {
      return 1;
    }
    *(undefined4 *)(&DAT_004c9f84 + param_1 * 0xe1) = 0;
  }
  return 0;
}


