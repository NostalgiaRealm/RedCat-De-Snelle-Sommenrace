
/* ==== FUN_0040d790 @ 0040d790 ==== 
 * signature: undefined __cdecl FUN_0040d790(int param_1)
 * body: 0040d790-0040d822
 */

void __cdecl FUN_0040d790(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  *(undefined4 *)(&DAT_004a0a6c + iVar1) = 1;
  fVar2 = FUN_00442180(0x4de758);
  fVar2 = (float10)*(float *)(&DAT_004a0a60 + iVar1) - fVar2 * (float10)-75.0;
  *(float *)(&DAT_004a0a60 + iVar1) = (float)fVar2;
  if ((float10)100.0 < fVar2) {
    *(undefined4 *)(&DAT_004a0a60 + iVar1) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_004a0a64 + iVar1) = 0;
  *(undefined4 *)(&DAT_004a0a68 + iVar1) = 0;
  FUN_004140c0(param_1);
  FUN_00412940((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412770((&DAT_004a0a28)[param_1 * 0x1b]);
  FUN_00412650((&DAT_004a0a28)[param_1 * 0x1b]);
  return;
}


