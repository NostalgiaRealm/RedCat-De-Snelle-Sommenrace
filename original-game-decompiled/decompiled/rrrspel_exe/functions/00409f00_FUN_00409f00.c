
/* ==== FUN_00409f00 @ 00409f00 ==== 
 * signature: undefined __stdcall FUN_00409f00(void)
 * body: 00409f00-0040a134
 */

void FUN_00409f00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  uint local_20;
  int local_1c;
  int local_18;
  float *local_14;
  int *local_10;
  float local_c [2];
  undefined4 local_4;
  
  local_18 = 0;
  local_14 = (float *)&DAT_004a8168;
  local_10 = &DAT_0048bc3c;
  iVar6 = DAT_004e6030;
  do {
    if (local_10[1] == 0) {
      local_20 = 0;
      iVar2 = *(int *)(DAT_004a87c0 + 0x60 + *(int *)(*local_10 * 0xb0 + 0xc + iVar6) * 0x6c);
      if (iVar2 < DAT_004dd368) {
        local_20 = 1;
      }
      else if (DAT_004dd368 == iVar2) {
        local_c[0] = *(float *)(DAT_0050ce28 + *(int *)(DAT_004dd320 * 0xb0 + 8 + iVar6) * 0xa9 +
                               0x50);
        local_4 = *(undefined4 *)
                   (DAT_0050ce28 + *(int *)(DAT_004dd320 * 0xb0 + 8 + iVar6) * 0xa9 + 0x58);
        uVar7 = FUN_00409860(*local_14,local_c);
        local_20 = (uint)((int)uVar7 == 0);
        iVar6 = DAT_004e6030;
      }
      local_1c = 0;
      piVar4 = &DAT_004a8168;
      piVar5 = &DAT_0048bc3c;
      do {
        if (local_1c != local_18) {
          iVar2 = *(int *)(DAT_004a87c0 + 0x60 + *(int *)(*piVar5 * 0xb0 + 0xc + iVar6) * 0x6c);
          iVar3 = *(int *)(DAT_004a87c0 + 0x60 + *(int *)(*local_10 * 0xb0 + 0xc + iVar6) * 0x6c);
          if (iVar3 < iVar2) {
            local_20 = local_20 + 1;
          }
          else if (iVar2 == iVar3) {
            local_c[0] = *(float *)(DAT_0050ce28 + *(int *)(*piVar4 * 0xb0 + 8 + iVar6) * 0xa9 +
                                   0x50);
            local_4 = *(undefined4 *)
                       (DAT_0050ce28 + *(int *)(*piVar4 * 0xb0 + 8 + iVar6) * 0xa9 + 0x58);
            uVar7 = FUN_00409860(*local_14,local_c);
            iVar6 = DAT_004e6030;
            if ((int)uVar7 == 0) {
              local_20 = local_20 + 1;
            }
          }
        }
        piVar5 = piVar5 + 0x16;
        local_1c = local_1c + 1;
        piVar4 = piVar4 + 0x1b;
      } while ((int)piVar5 < 0x48bd44);
    }
    local_10[-1] = local_20;
    local_14 = local_14 + 0x1b;
    local_18 = local_18 + 1;
    local_10 = local_10 + 0x16;
  } while ((int)local_14 < 0x4a82ac);
  iVar6 = 0;
  do {
    iVar2 = FUN_00409ed0(iVar6);
    if ((iVar2 != 0) && (iVar3 = 0, 0 < iVar2)) {
      piVar4 = &DAT_0048bc38;
      do {
        if (*piVar4 == iVar6) {
          iVar1 = iVar3 + 1;
          iVar3 = iVar3 + 1;
          *piVar4 = iVar1 + *piVar4;
        }
        piVar4 = piVar4 + 0x16;
      } while (iVar3 < iVar2);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  return;
}


