
/* ==== FUN_0040f410 @ 0040f410 ==== 
 * signature: uint __cdecl FUN_0040f410(int param_1, int param_2)
 * body: 0040f410-0040f4d9
 */

uint __cdecl FUN_0040f410(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar7;
  int iVar8;
  char local_1;
  uint3 uVar6;
  
  local_1 = '\0';
  iVar8 = param_2 * 0x50;
  if ((*(byte *)(DAT_004e0410 + iVar8) & 4) != 0) {
    return DAT_004e0410 & 0xffffff00;
  }
  iVar3 = *(int *)(DAT_004e0410 + 0x24 + iVar8);
  uVar5 = DAT_004e0410;
  if (0 < iVar3) {
    iVar7 = 0;
    cVar2 = '\0';
    if (0 < iVar3) {
      do {
        local_1 = cVar2;
        if (local_1 != '\0') break;
        iVar3 = FUN_00444700((void *)(DAT_004e0410 + iVar8),iVar7);
        iVar4 = FUN_0040a890(iVar3);
        bVar1 = false;
        if ((iVar4 != -1) && (*(int *)(&DAT_004a114c + iVar4 * 0x24) == 1)) {
          bVar1 = true;
        }
        if ((*(float *)(param_1 * 0xb0 + 0x84 + DAT_004de6c8) <=
             *(float *)(iVar3 * 0xb0 + 0x84 + DAT_004de6c8)) || (bVar1)) {
          iVar7 = iVar7 + 1;
        }
        else {
          local_1 = '\x01';
        }
        cVar2 = local_1;
      } while (iVar7 < *(int *)(DAT_004e0410 + 0x24 + iVar8));
    }
    uVar6 = (uint3)(DAT_004e0410 >> 8);
    uVar5 = CONCAT31(uVar6,local_1);
    if (local_1 != '\0') {
      return (uint)uVar6 << 8;
    }
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}


