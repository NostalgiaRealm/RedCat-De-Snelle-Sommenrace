
/* ==== FUN_0040cf54 @ 0040cf54 ==== 
 * signature: undefined4 __stdcall FUN_0040cf54(int param_1)
 * body: 0040cf54-0040cf5f
 */

undefined4 FUN_0040cf54(int param_1)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar4 = FUN_00410a80(*(int *)((int)&DAT_004a9260 + param_1 * 0x72));
  if (iVar4 == -1) {
    return 0;
  }
  iVar6 = iVar4 * 0xc4;
  pfVar1 = (float *)(*(int *)(iVar6 + 0x24 + DAT_00509728) * 0x50 + 8 + DAT_0050b3e0);
  fStack_c = *pfVar1;
  fStack_8 = pfVar1[1];
  fStack_4 = pfVar1[2];
  piVar2 = (int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  iVar3 = *piVar2;
  iVar5 = *(int *)(DAT_00509728 + 0x1c + iVar3 * 0xc4) - *(int *)(iVar6 + 0x1c + DAT_00509728);
  uVar7 = FUN_00405eb0(iVar3,&fStack_c);
  if (((((int)uVar7 != 0) && (-1 < iVar5)) && (iVar5 < 3)) &&
     ((*(float *)(DAT_00509728 + 0x98 + *piVar2 * 0xc4) <= *(float *)(iVar6 + 0x98 + DAT_00509728)
      && (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 0x17)))) {
    FUN_0040d8a0(param_1,iVar4 == DAT_005005b0);
    return 1;
  }
  return 0;
}


