
/* ==== FUN_0040ccb0 @ 0040ccb0 ==== 
 * signature: undefined __cdecl FUN_0040ccb0(int param_1)
 * body: 0040ccb0-0040cdb4
 */

void __cdecl FUN_0040ccb0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (2.0 <= *(float *)(&DAT_004a8180 + iVar1)) {
    *(undefined4 *)(&DAT_004a81a0 + iVar1) = 0;
    *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x84 + DAT_004e6030) = 0xc1700000;
    *(undefined4 *)(&DAT_004a8180 + iVar1) = 0;
    *(undefined4 *)(&DAT_004a8184 + iVar1) = 0;
    FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
    FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
    FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
    return;
  }
  fVar2 = FUN_00445e10(0x4e60c0);
  *(float *)(&DAT_004a8184 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a8184 + iVar1));
  FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
  if (1.0 < *(float *)(&DAT_004a8184 + iVar1)) {
    if (param_1 < 3) {
      *(undefined4 *)(&DAT_004a816c + iVar1) = 0;
      *(undefined4 *)(&DAT_004a8184 + iVar1) = 0;
      return;
    }
    *(undefined4 *)(&DAT_004a816c + iVar1) = 3;
    *(undefined4 *)(&DAT_004a8184 + iVar1) = 0;
  }
  return;
}


