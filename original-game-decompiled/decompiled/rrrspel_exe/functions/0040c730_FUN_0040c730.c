
/* ==== FUN_0040c730 @ 0040c730 ==== 
 * signature: undefined __cdecl FUN_0040c730(int param_1)
 * body: 0040c730-0040c7a6
 */

void __cdecl FUN_0040c730(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (3.0 <= *(float *)(*(int *)(&DAT_004a8170 + iVar1) * 0xb0 + 0x84 + DAT_004e6030)) {
    if (2.0 < *(float *)(&DAT_004a8180 + iVar1)) {
      *(undefined4 *)(&DAT_004a816c + iVar1) = 10;
      *(undefined4 *)(&DAT_004a8180 + iVar1) = 0;
      return;
    }
    fVar2 = FUN_00445e10(0x4e60c0);
    *(float *)(&DAT_004a8180 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a8180 + iVar1));
  }
  return;
}


