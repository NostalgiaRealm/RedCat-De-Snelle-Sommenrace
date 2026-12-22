
/* ==== FUN_00409e00 @ 00409e00 ==== 
 * signature: undefined8 __stdcall FUN_00409e00(void)
 * body: 00409e00-00409ec8
 */

undefined8 FUN_00409e00(void)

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
  piVar3 = &DAT_004a8168;
  piVar4 = &DAT_0048bc3c;
  do {
    iVar1 = *(int *)(DAT_004a87c0 + 0x60 + *(int *)(*piVar4 * 0xb0 + 0xc + DAT_004e6030) * 0x6c);
    iVar2 = DAT_004dd368;
    if (DAT_004dd368 < iVar1) {
LAB_00409ea7:
      local_10 = local_10 + 1;
    }
    else if (DAT_004dd368 == iVar1) {
      local_c[0] = *(float *)(DAT_0050ce28 + *(int *)(*piVar3 * 0xb0 + 8 + DAT_004e6030) * 0xa9 +
                             0x50);
      local_4 = *(undefined4 *)
                 (DAT_0050ce28 + *(int *)(*piVar3 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 0x58);
      uVar5 = FUN_00409860(DAT_004dd320,local_c);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) goto LAB_00409ea7;
    }
    piVar4 = piVar4 + 0x16;
    piVar3 = piVar3 + 0x1b;
    if (0x48bd43 < (int)piVar4) {
      return CONCAT44(iVar2,local_10);
    }
  } while( true );
}


