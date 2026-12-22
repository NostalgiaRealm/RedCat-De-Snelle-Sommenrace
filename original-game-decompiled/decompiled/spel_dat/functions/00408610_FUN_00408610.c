
/* ==== FUN_00408610 @ 00408610 ==== 
 * signature: undefined __cdecl FUN_00408610(int param_1)
 * body: 00408610-00408795
 */

void __cdecl FUN_00408610(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  undefined4 local_8;
  
  iVar5 = param_1 * 0x24;
  iVar4 = (&DAT_004cad70)[param_1 * 9];
  if (*(int *)(&DAT_004cad84 + iVar5) == 0) {
    iVar3 = FUN_0043cb70(0);
    fVar2 = *(float *)(&DAT_0050494c + iVar3 * 0x340);
    iVar3 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar5));
    fVar7 = FUN_00407ba0(param_1,fVar2,local_8,*(float *)(&DAT_00504954 + iVar3 * 0x340));
    iVar3 = *(int *)(DAT_00509728 + 0xc + iVar4 * 0xc4);
    *(float *)(DAT_005304e8 + iVar3 + 0x78 + iVar3 * 0xa8) =
         (float)(fVar7 + (float10)*(float *)(DAT_005304e8 + iVar3 + 0x78 + iVar3 * 0xa8));
  }
  iVar3 = *(int *)(&DAT_004cad80 + iVar5);
  bVar6 = false;
  if (iVar3 == 0) {
    if (DAT_004b4d4c == 0) {
      iVar3 = FUN_00427b70(1);
      if (2000 < iVar3) {
        *(undefined4 *)(&DAT_004cad80 + iVar5) = 1;
      }
    }
    iVar3 = *(int *)(&DAT_004cad80 + iVar5);
    bVar6 = iVar3 == 0;
  }
  if (!bVar6 && -1 < iVar3) {
    FUN_00408220(param_1);
    pfVar1 = (float *)(DAT_00509728 + 0x98 + iVar4 * 0xc4);
    if (*(float *)(DAT_00509728 + 0x98 + iVar4 * 0xc4) < DAT_004cad54) {
      fVar7 = FUN_00464af0(0x509578);
      *pfVar1 = (float)(fVar7 * (float10)5.0 + (float10)*pfVar1);
      return;
    }
    *pfVar1 = DAT_004cad54;
    return;
  }
  iVar4 = iVar4 * 0xc4;
  *(undefined4 *)(iVar4 + 0x98 + DAT_00509728) = 0;
  *(undefined4 *)(iVar4 + 0x90 + DAT_00509728) = 0;
  *(undefined4 *)(iVar4 + 0xa0 + DAT_00509728) = 0;
  return;
}


