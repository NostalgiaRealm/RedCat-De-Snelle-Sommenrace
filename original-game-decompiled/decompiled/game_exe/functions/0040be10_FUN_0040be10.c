
/* ==== FUN_0040be10 @ 0040be10 ==== 
 * signature: undefined __cdecl FUN_0040be10(int param_1)
 * body: 0040be10-0040bf45
 */

void __cdecl FUN_0040be10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  iVar2 = DAT_004de6c8;
  iVar3 = param_1 * 0x6c;
  if (*(int *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + DAT_004de6c8) ==
      *(int *)(&DAT_004a0a4c + iVar3)) {
    fVar4 = FUN_00442180(0x4de758);
    *(float *)(&DAT_004a0a40 + iVar3) = (float)(fVar4 + (float10)*(float *)(&DAT_004a0a40 + iVar3));
  }
  else {
    *(int *)(&DAT_004a0a50 + iVar3) = *(int *)(&DAT_004a0a4c + iVar3);
    *(undefined4 *)(&DAT_004a0a4c + iVar3) =
         *(undefined4 *)((&DAT_004a0a28)[param_1 * 0x1b] * 0xb0 + 0x18 + iVar2);
    *(undefined4 *)(&DAT_004a0a40 + iVar3) = 0;
    if (param_1 < 3) {
      iVar2 = FUN_00408620(*(int *)(&DAT_004a0a4c + iVar3),*(int *)(&DAT_004a0a50 + iVar3));
      if (iVar2 == 1) {
        piVar1 = (int *)(DAT_004a1080 + 0x60 +
                        *(int *)((&DAT_00484b6c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004de6c8) * 0x6c
                        );
        iVar2 = FUN_00442c50(*(int *)(&DAT_004a0a50 + iVar3),*(int *)(&DAT_004a0a4c + iVar3));
        *piVar1 = *piVar1 + iVar2;
        return;
      }
      piVar1 = (int *)(DAT_004a1080 + 0x60 +
                      *(int *)((&DAT_00484b6c)[param_1 * 0x16] * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
      iVar2 = FUN_00442c50(*(int *)(&DAT_004a0a50 + iVar3),*(int *)(&DAT_004a0a4c + iVar3));
      *piVar1 = *piVar1 - iVar2;
      return;
    }
  }
  return;
}


