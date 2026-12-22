
/* ==== FUN_0040211d @ 0040211d ==== 
 * signature: undefined __register FUN_0040211d(int param_1)
 * body: 0040211d-0040211f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040211d(int param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  DAT_0041142c = 0;
  if (DAT_00411428 == '\0') {
    cVar2 = FUN_004018c4();
    if (cVar2 == '\0') {
      DAT_0041142c = 8;
      FUN_004022b9();
      return;
    }
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00411041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  puVar5 = (uint *)(param_1 + -4);
  uVar4 = *puVar5;
  if ((uVar4 & 2) == 0) {
    DAT_0041142c = 9;
    goto LAB_00402289;
  }
  _DAT_0041141c = _DAT_0041141c + -1;
  _DAT_00411420 = _DAT_00411420 - ((uVar4 & 0x7ffffffc) - 4);
  if ((uVar4 & 1) != 0) {
    uVar1 = *(uint *)(param_1 + -8);
    if (((int)uVar1 < 0xc) || ((uVar1 & 0x80000003) != 0)) {
      DAT_0041142c = 10;
      goto LAB_00402289;
    }
    puVar5 = (uint *)((int)puVar5 - uVar1);
    if (uVar1 != puVar5[2]) {
      DAT_0041142c = 10;
      goto LAB_00402289;
    }
    uVar4 = uVar4 + uVar1;
    FUN_00401a68((int *)puVar5);
  }
  uVar4 = uVar4 & 0x7ffffffc;
  puVar3 = (uint *)((int)puVar5 + uVar4);
  if (puVar3 == DAT_00411484) {
    DAT_00411484 = (uint *)((int)DAT_00411484 - uVar4);
    DAT_00411480 = DAT_00411480 + uVar4;
    if (0x3c00 < DAT_00411480) {
      FUN_00401d40();
    }
    FUN_00402ef0();
    FUN_004022b9();
    return;
  }
  if ((*puVar3 & 2) == 0) {
    if (((puVar3[1] == 0) || (*puVar3 == 0)) || ((int)puVar3[2] < 0xc)) {
      DAT_0041142c = 0xb;
      goto LAB_00402289;
    }
    uVar4 = uVar4 + puVar3[2];
    FUN_00401a68((int *)puVar3);
  }
  else {
    if ((*puVar3 & 0x7ffffffc) < 4) {
      DAT_0041142c = 0xb;
      goto LAB_00402289;
    }
    *puVar3 = *puVar3 | 1;
  }
  FUN_00401cb8(puVar5,uVar4);
LAB_00402289:
  *in_FS_OFFSET = uStack_20;
  if (DAT_00411041 != '\0') {
    uStack_20 = 0x4022b1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00411430);
  }
  return;
}


