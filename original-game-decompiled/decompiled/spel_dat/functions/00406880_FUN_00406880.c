
/* ==== FUN_00406880 @ 00406880 ==== 
 * signature: undefined __stdcall FUN_00406880(void)
 * body: 00406880-00406aa9
 */

void FUN_00406880(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  uint local_1c;
  int local_18;
  int local_14;
  int *local_10;
  float local_c [2];
  undefined4 local_4;
  
  local_18 = 0;
  local_10 = &DAT_004c9f70;
  piVar5 = &DAT_004a9264;
  do {
    if (piVar5[1] == 0) {
      local_1c = 0;
      FUN_00483530((byte *)s_racer__d___dist__d___player_dist_004a6724);
      iVar4 = *(int *)(DAT_004caca0 + 0x60 + *(int *)(DAT_00509728 + 0x10 + *piVar5 * 0xc4) * 0x6c);
      if (iVar4 < DAT_005005f8) {
        local_1c = 1;
      }
      else if (DAT_005005f8 == iVar4) {
        piVar6 = (int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
        local_c[0] = *(float *)(*piVar6 * 0xa9 + DAT_005304e8 + 0x50);
        local_4 = *(undefined4 *)(DAT_005304e8 + *piVar6 * 0xa9 + 0x58);
        uVar8 = FUN_00405eb0(*local_10,local_c);
        local_1c = (uint)((int)uVar8 == 0);
      }
      local_14 = 0;
      piVar6 = &DAT_004c9f70;
      piVar7 = &DAT_004a9264;
      iVar4 = DAT_00509728;
      do {
        if (local_14 != local_18) {
          iVar2 = *(int *)(DAT_004caca0 + 0x60 + *(int *)(iVar4 + 0x10 + *piVar7 * 0xc4) * 0x6c);
          iVar3 = *(int *)(DAT_004caca0 + 0x60 + *(int *)(iVar4 + 0x10 + *piVar5 * 0xc4) * 0x6c);
          if (iVar3 < iVar2) {
            local_1c = local_1c + 1;
          }
          else if (iVar2 == iVar3) {
            piVar1 = (int *)(iVar4 + 0xc + *piVar6 * 0xc4);
            local_c[0] = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
            local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
            uVar8 = FUN_00405eb0(*local_10,local_c);
            iVar4 = DAT_00509728;
            if ((int)uVar8 == 0) {
              local_1c = local_1c + 1;
            }
          }
        }
        piVar7 = (int *)((int)piVar7 + 0x72);
        local_14 = local_14 + 1;
        piVar6 = (int *)((int)piVar6 + 0xe1);
      } while ((int)piVar7 < 0x4a93ba);
    }
    local_10 = (int *)((int)local_10 + 0xe1);
    piVar5[-1] = local_1c;
    local_18 = local_18 + 1;
    piVar5 = (int *)((int)piVar5 + 0x72);
  } while ((int)local_10 < 0x4ca213);
  return;
}


