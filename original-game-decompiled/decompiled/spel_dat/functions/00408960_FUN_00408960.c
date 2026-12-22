
/* ==== FUN_00408960 @ 00408960 ==== 
 * signature: undefined __cdecl FUN_00408960(int param_1)
 * body: 00408960-00408b73
 */

void __cdecl FUN_00408960(int param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  
  iVar7 = param_1 * 0x24;
  uVar2 = *(uint *)(&DAT_004cad7c + iVar7);
  if ((uVar2 & 0x20) == 0) {
    if ((uVar2 & 0x40) == 0) {
      iVar6 = (-(uint)((uVar2 & 0x80) != 0) & 0xfffffffe) + 2;
    }
    else {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 3;
  }
  iVar5 = (&DAT_004cad70)[param_1 * 9];
  iVar3 = FUN_0043cb70(*(int *)(&DAT_004cad84 + iVar7));
  if (*(int *)(&DAT_004cad80 + iVar7) < *(int *)(&DAT_00504934 + iVar3 * 0x340)) {
    iVar3 = iVar5 * 0xc4;
    iVar7 = *(int *)(*(int *)(iVar3 + 0x24 + DAT_00509728) * 0x50 + 0x18 + DAT_0050b3e0);
    if ((iVar7 != -1) &&
       (uVar4 = FUN_00411e50(iVar5,iVar7,iVar6,(uVar2 & 0x1000) != 0), (char)uVar4 != '\x01')) {
      pfVar1 = (float *)(iVar3 + 0x98 + DAT_00509728);
      fVar8 = FUN_00464af0(0x509578);
      *pfVar1 = (float)((float10)*pfVar1 -
                       fVar8 * (float10)*(float *)(iVar3 + 0x98 + DAT_00509728) * (float10)4.0);
      pfVar1 = (float *)(iVar3 + 0x90 + DAT_00509728);
      fVar8 = FUN_00464af0(0x509578);
      *pfVar1 = (float)((float10)*pfVar1 -
                       fVar8 * (float10)*(float *)(iVar3 + 0x90 + DAT_00509728) * (float10)4.0);
      pfVar1 = (float *)(iVar3 + 0xa0 + DAT_00509728);
      fVar8 = FUN_00464af0(0x509578);
      *pfVar1 = (float)((float10)*pfVar1 -
                       fVar8 * (float10)*(float *)(iVar3 + 0xa0 + DAT_00509728) * (float10)4.0);
      return;
    }
    FUN_00408220(param_1);
    pfVar1 = (float *)(iVar3 + 0x98 + DAT_00509728);
    if (DAT_004cad54 <= *(float *)(iVar3 + 0x98 + DAT_00509728)) {
      *pfVar1 = DAT_004cad54;
    }
    else {
      fVar8 = FUN_00464af0(0x509578);
      *pfVar1 = (float)(fVar8 * (float10)5.0 + (float10)*pfVar1);
    }
    if (*(float *)(iVar3 + 0x98 + DAT_00509728) < 5.0) {
      *(undefined4 *)(iVar3 + 0x98 + DAT_00509728) = 0x40a00000;
      return;
    }
  }
  else {
    iVar5 = iVar5 * 0xc4;
    *(undefined4 *)(iVar5 + 0x98 + DAT_00509728) = 0;
    *(undefined4 *)(iVar5 + 0x90 + DAT_00509728) = 0;
    *(undefined4 *)(iVar5 + 0xa0 + DAT_00509728) = 0;
    *(undefined4 *)(iVar5 + 0x3c + DAT_00509728) = 0;
    (&DAT_00504c58)[*(int *)(&DAT_004cad84 + iVar7) * 0xd0] = 0;
  }
  return;
}


