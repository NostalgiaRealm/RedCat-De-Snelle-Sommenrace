
/* ==== FUN_00401a30 @ 00401a30 ==== 
 * signature: undefined4 __cdecl FUN_00401a30(int param_1)
 * body: 00401a30-00401ad9
 */

undefined4 __cdecl FUN_00401a30(int param_1)

{
  uint uVar1;
  float10 fVar2;
  
  if (((&DAT_0048bc38)[param_1 * 0x16] == 0) &&
     (30.0 <= *(float *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030))) {
    fVar2 = FUN_00445e10(0x4e60c0);
    uVar1 = FUN_00471770();
    if (((float)((int)uVar1 % 100) < (float)(fVar2 * (float10)50.0)) &&
       (*(float *)(&DAT_004a817c + param_1 * 0x6c) < 1.0)) {
      return 1;
    }
    *(undefined4 *)(&DAT_004a817c + param_1 * 0x6c) = 0;
  }
  return 0;
}


