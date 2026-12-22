
/* ==== FUN_0040bf10 @ 0040bf10 ==== 
 * signature: undefined __cdecl FUN_0040bf10(int param_1)
 * body: 0040bf10-0040c045
 */

void __cdecl FUN_0040bf10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = DAT_004e6030;
  iVar3 = param_1 * 0x6c;
  if (*(int *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004e6030) ==
      *(int *)(&DAT_004a818c + iVar3)) {
    fVar4 = FUN_00445e10(0x4e60c0);
    *(float *)(&DAT_004a8180 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_004a8180 + iVar3));
  }
  else {
    *(int *)(&DAT_004a8190 + iVar3) = *(int *)(&DAT_004a818c + iVar3);
    *(undefined4 *)(&DAT_004a818c + iVar3) =
         *(undefined4 *)((&DAT_004a8168)[param_1 * 0x1b] * 0xb0 + 0x18 + iVar2);
    *(undefined4 *)(&DAT_004a8180 + iVar3) = 0;
    if (param_1 < 3) {
      iVar2 = FUN_004086e0(*(int *)(&DAT_004a818c + iVar3),*(int *)(&DAT_004a8190 + iVar3));
      if (iVar2 == 1) {
        piVar1 = (int *)(DAT_004a87c0 + 0x60 +
                        *(int *)((&DAT_0048bc3c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004e6030) * 0x6c
                        );
        iVar2 = FUN_004468f0(*(int *)(&DAT_004a8190 + iVar3),*(int *)(&DAT_004a818c + iVar3));
        *piVar1 = *piVar1 + iVar2;
        return;
      }
      piVar1 = (int *)(DAT_004a87c0 + 0x60 +
                      *(int *)((&DAT_0048bc3c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
      iVar2 = FUN_004468f0(*(int *)(&DAT_004a8190 + iVar3),*(int *)(&DAT_004a818c + iVar3));
      *piVar1 = *piVar1 - iVar2;
      return;
    }
  }
  return;
}


