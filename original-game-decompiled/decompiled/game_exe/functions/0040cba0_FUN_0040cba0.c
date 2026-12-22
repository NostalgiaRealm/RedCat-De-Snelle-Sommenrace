
/* ==== FUN_0040cba0 @ 0040cba0 ==== 
 * signature: undefined __cdecl FUN_0040cba0(int param_1)
 * body: 0040cba0-0040cca4
 */

void __cdecl FUN_0040cba0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (2.0 <= *(float *)(&DAT_004a0a40 + iVar1)) {
    *(undefined4 *)(&DAT_004a0a60 + iVar1) = 0;
    *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004de6c8) = 0xc1700000;
    *(undefined4 *)(&DAT_004a0a40 + iVar1) = 0;
    *(undefined4 *)(&DAT_004a0a44 + iVar1) = 0;
    FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
    FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
    FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
    return;
  }
  fVar2 = FUN_00442180(0x4de758);
  *(float *)(&DAT_004a0a44 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a0a44 + iVar1));
  FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
  if (1.0 < *(float *)(&DAT_004a0a44 + iVar1)) {
    if (param_1 < 3) {
      *(undefined4 *)(&DAT_004a0a2c + iVar1) = 0;
      *(undefined4 *)(&DAT_004a0a44 + iVar1) = 0;
      return;
    }
    *(undefined4 *)(&DAT_004a0a2c + iVar1) = 3;
    *(undefined4 *)(&DAT_004a0a44 + iVar1) = 0;
  }
  return;
}


