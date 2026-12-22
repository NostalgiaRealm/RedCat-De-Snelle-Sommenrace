
/* ==== FUN_00409d30 @ 00409d30 ==== 
 * signature: undefined8 __stdcall FUN_00409d30(void)
 * body: 00409d30-00409df8
 */

undefined8 FUN_00409d30(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  int local_10;
  float local_c [2];
  undefined4 local_4;
  
  local_10 = 0;
  piVar3 = &DAT_004a0a28;
  piVar4 = &DAT_00484b6c;
  do {
    iVar1 = *(int *)(DAT_004a1080 + 0x60 + *(int *)(*piVar4 * 0xb0 + 0xc + DAT_004de6c8) * 0x6c);
    iVar2 = DAT_004d5c30;
    if (DAT_004d5c30 < iVar1) {
LAB_00409dd7:
      local_10 = local_10 + 1;
    }
    else if (DAT_004d5c30 == iVar1) {
      local_c[0] = *(float *)(DAT_005054c0 + *(int *)(*piVar3 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 +
                             0x50);
      local_4 = *(undefined4 *)
                 (DAT_005054c0 + *(int *)(*piVar3 * 0xb0 + 8 + DAT_004de6c8) * 0xa9 + 0x58);
      uVar5 = FUN_00409790(DAT_004d5be8,local_c);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_00409dd7;
    }
    piVar4 = piVar4 + 0x16;
    piVar3 = piVar3 + 0x1b;
    if (0x484c73 < (int)piVar4) {
      return CONCAT44(iVar2,local_10);
    }
  } while( true );
}


