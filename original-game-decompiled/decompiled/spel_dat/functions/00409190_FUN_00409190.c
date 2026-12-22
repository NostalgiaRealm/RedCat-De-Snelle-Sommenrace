
/* ==== FUN_00409190 @ 00409190 ==== 
 * signature: undefined __cdecl FUN_00409190(int param_1)
 * body: 00409190-004092b1
 */

void __cdecl FUN_00409190(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  
  iVar4 = DAT_00509728;
  piVar2 = (int *)(&DAT_004c9f94 + param_1 * 0xe1);
  if (*(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) ==
      *(int *)(&DAT_004c9f94 + param_1 * 0xe1)) {
    fVar5 = FUN_00464af0(0x509578);
    *(float *)(&DAT_004c9f88 + param_1 * 0xe1) =
         (float)(fVar5 + (float10)*(float *)(&DAT_004c9f88 + param_1 * 0xe1));
  }
  else {
    piVar3 = (int *)(&DAT_004c9f98 + param_1 * 0xe1);
    *piVar3 = *(int *)(&DAT_004c9f94 + param_1 * 0xe1);
    *piVar2 = *(int *)(iVar4 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4);
    *(undefined4 *)(&DAT_004c9f88 + param_1 * 0xe1) = 0;
    if (param_1 < 3) {
      iVar4 = FUN_00404de0(*piVar2,*piVar3);
      if (iVar4 == 1) {
        piVar1 = (int *)(DAT_004caca0 + 0x60 +
                        *(int *)(DAT_00509728 + 0x10 +
                                *(int *)((int)&DAT_004a9264 + param_1 * 0x72) * 0xc4) * 0x6c);
        iVar4 = FUN_00468330(*piVar3,*piVar2);
        *piVar1 = *piVar1 + iVar4;
        return;
      }
      piVar1 = (int *)(DAT_004caca0 + 0x60 +
                      *(int *)(DAT_00509728 + 0x10 +
                              *(int *)((int)&DAT_004a9264 + param_1 * 0x72) * 0xc4) * 0x6c);
      iVar4 = FUN_00468330(*piVar3,*piVar2);
      *piVar1 = *piVar1 - iVar4;
      return;
    }
  }
  return;
}


