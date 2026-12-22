
/* ==== FUN_00406790 @ 00406790 ==== 
 * signature: undefined8 __stdcall FUN_00406790(void)
 * body: 00406790-0040684e
 */

undefined8 FUN_00406790(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  float local_c [2];
  undefined4 local_4;
  
  iVar5 = 0;
  piVar4 = &DAT_004c9f70;
  piVar6 = &DAT_004a9264;
  do {
    iVar2 = *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + *piVar6 * 0xc4) * 0x6c);
    iVar3 = DAT_00509728;
    if (DAT_005005f8 < iVar2) {
LAB_0040682f:
      iVar5 = iVar5 + 1;
    }
    else if (DAT_005005f8 == iVar2) {
      piVar1 = (int *)(DAT_00509728 + 0xc + *piVar4 * 0xc4);
      local_c[0] = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
      local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
      uVar7 = FUN_00405eb0(DAT_005005b0,local_c);
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) goto LAB_0040682f;
    }
    piVar6 = (int *)((int)piVar6 + 0x72);
    piVar4 = (int *)((int)piVar4 + 0xe1);
    if (0x4a93b9 < (int)piVar6) {
      return CONCAT44(iVar3,iVar5);
    }
  } while( true );
}


