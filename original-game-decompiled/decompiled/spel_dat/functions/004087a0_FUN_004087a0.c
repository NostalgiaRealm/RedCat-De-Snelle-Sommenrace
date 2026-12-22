
/* ==== FUN_004087a0 @ 004087a0 ==== 
 * signature: undefined __cdecl FUN_004087a0(int param_1)
 * body: 004087a0-0040895a
 */

void __cdecl FUN_004087a0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_8;
  
  iVar4 = param_1 * 0x24;
  iVar5 = (&DAT_004cad70)[param_1 * 9];
  if (*(int *)(&DAT_004cad80 + iVar4) == 0) {
    *(undefined4 *)(&DAT_004cad80 + iVar4) = 1;
    iVar3 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar4));
    fVar2 = *(float *)(&DAT_0050494c + iVar3 * 0x340);
    iVar3 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar4));
    fVar6 = FUN_00407ba0(param_1,fVar2,local_8,*(float *)(&DAT_00504954 + iVar3 * 0x340));
    iVar3 = *(int *)(DAT_00509728 + 0xc + iVar5 * 0xc4);
    *(float *)(DAT_005304e8 + iVar3 + 0x78 + iVar3 * 0xa8) =
         (float)(fVar6 + (float10)*(float *)(DAT_005304e8 + iVar3 + 0x78 + iVar3 * 0xa8));
  }
  iVar3 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar4));
  if (*(int *)(&DAT_004cad80 + iVar4) < *(int *)(&DAT_00504934 + iVar3 * 0x340)) {
    FUN_00408220(param_1);
    pfVar1 = (float *)(DAT_00509728 + 0x98 + iVar5 * 0xc4);
    if (*(float *)(DAT_00509728 + 0x98 + iVar5 * 0xc4) < DAT_004cad54) {
      fVar6 = FUN_00464af0(0x509578);
      *pfVar1 = (float)(fVar6 * (float10)5.0 + (float10)*pfVar1);
      return;
    }
    *pfVar1 = DAT_004cad54;
    return;
  }
  iVar5 = iVar5 * 0xc4;
  pfVar1 = (float *)(iVar5 + 0x98 + DAT_00509728);
  fVar6 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(iVar5 + 0x98 + DAT_00509728) * (float10)4.0);
  pfVar1 = (float *)(iVar5 + 0x90 + DAT_00509728);
  fVar6 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar6 * (float10)*(float *)(iVar5 + 0x90 + DAT_00509728) * (float10)4.0);
  *(undefined4 *)(iVar5 + 0xa0 + DAT_00509728) = 0;
  return;
}


