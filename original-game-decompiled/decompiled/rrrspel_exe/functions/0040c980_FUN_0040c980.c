
/* ==== FUN_0040c980 @ 0040c980 ==== 
 * signature: undefined __cdecl FUN_0040c980(int param_1)
 * body: 0040c980-0040ca12
 */

void __cdecl FUN_0040c980(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  *(undefined4 *)(&DAT_004a81ac + iVar1) = 1;
  fVar2 = FUN_00445e10(0x4e60c0);
  fVar2 = (float10)*(float *)(&DAT_004a81a0 + iVar1) - fVar2 * (float10)-75.0;
  *(float *)(&DAT_004a81a0 + iVar1) = (float)fVar2;
  if ((float10)100.0 < fVar2) {
    *(undefined4 *)(&DAT_004a81a0 + iVar1) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_004a81a4 + iVar1) = 0;
  *(undefined4 *)(&DAT_004a81a8 + iVar1) = 0;
  FUN_004143c0(param_1);
  FUN_00412c20((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412a40((&DAT_004a8168)[param_1 * 0x1b]);
  FUN_00412920((&DAT_004a8168)[param_1 * 0x1b]);
  return;
}


