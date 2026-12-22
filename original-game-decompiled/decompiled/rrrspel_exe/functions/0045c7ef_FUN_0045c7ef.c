
/* ==== FUN_0045c7ef @ 0045c7ef ==== 
 * signature: undefined4 __fastcall FUN_0045c7ef(int * param_1)
 * body: 0045c7ef-0045cd5f
 */

undefined4 __fastcall FUN_0045c7ef(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1f0 [4];
  undefined4 local_1e0 [16];
  undefined4 local_1a0 [16];
  undefined4 local_160 [16];
  undefined4 local_120 [16];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc [16];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  uint local_6c;
  uint local_68;
  float local_64 [24];
  
  local_8c = (float)(DAT_004a0fc4 / 2);
  local_7c = (float)(DAT_004a0fc8 / 2);
  local_70 = local_8c;
  FUN_00403bb0(local_64,0xc,8,FUN_0044db10);
  puVar1 = FUN_0045d770(&DAT_0050d1c0,local_120);
  puVar2 = FUN_0045d7a0(&DAT_0050d1c0,local_160);
  FUN_0045d820(local_cc,puVar2,puVar1);
  puVar1 = local_cc;
  puVar2 = FUN_0045d7d0(&DAT_0050d1c0,local_1a0);
  puVar1 = FUN_0045d820(local_1e0,puVar2,puVar1);
  puVar2 = local_cc;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_68 = local_68 & 0xffffff00;
  local_6c = CONCAT31(local_6c._1_3_,1);
  if (*param_1 != 1) {
    FUN_00465b80(s__s__d____bounding_box_was_not_in_0049ee38);
  }
  for (local_74 = 0; local_74 < 8; local_74 = local_74 + 1) {
    FUN_0045ddc0(&local_e0,param_1[local_74 * 3 + 1],param_1[local_74 * 3 + 2],
                 param_1[local_74 * 3 + 3],0x3f800000);
    pfVar3 = (float *)FUN_0045d660(local_1f0,&local_e0,local_cc);
    local_e0 = *pfVar3;
    local_dc = pfVar3[1];
    local_d8 = pfVar3[2];
    local_d4 = pfVar3[3];
    local_d0 = local_70 / local_d4;
    local_64[local_74 * 3] = local_d0 * local_e0 + local_8c;
    local_64[local_74 * 3 + 1] = local_d0 * local_dc + local_7c;
    local_64[local_74 * 3 + 2] = local_d8;
    param_1[0x19] = (int)local_d4;
    if ((local_6c & 0xff) == 0) {
      if (local_64[local_74 * 3] < local_78) {
        local_78 = local_64[local_74 * 3];
      }
      if (local_84 < local_64[local_74 * 3]) {
        local_84 = local_64[local_74 * 3];
      }
      if (local_64[local_74 * 3 + 1] < local_80) {
        local_80 = local_64[local_74 * 3 + 1];
      }
      if (local_88 < local_64[local_74 * 3 + 1]) {
        local_88 = local_64[local_74 * 3 + 1];
      }
    }
    else {
      local_84 = local_64[local_74 * 3];
      local_88 = local_64[local_74 * 3 + 1];
      local_6c = local_6c & 0xffffff00;
      local_80 = local_88;
      local_78 = local_84;
    }
    if (1.0 < local_d4) {
      local_68 = CONCAT31(local_68._1_3_,1);
    }
  }
  if ((local_68 & 0xff) == 0) {
    uVar4 = 0;
  }
  else {
    iVar5 = FUN_0045cd60(0.0,0.0,local_78,local_84,local_80,local_88);
    if (iVar5 == 0) {
      iVar5 = FUN_0045cf0f(0.0,0.0,local_78,local_84,local_80,local_88);
      if (iVar5 == 0) {
        iVar5 = FUN_0045cd60(0.0,(float)DAT_004a0fc8,local_78,local_84,local_80,local_88);
        if (iVar5 == 0) {
          iVar5 = FUN_0045cf0f(0.0,(float)DAT_004a0fc8,local_78,local_84,local_80,local_88);
          if (iVar5 == 0) {
            iVar5 = FUN_0045cd60((float)DAT_004a0fc4,0.0,local_78,local_84,local_80,local_88);
            if (iVar5 == 0) {
              iVar5 = FUN_0045cf0f((float)DAT_004a0fc4,0.0,local_78,local_84,local_80,local_88);
              if (iVar5 == 0) {
                iVar5 = FUN_0045cd60((float)DAT_004a0fc4,(float)DAT_004a0fc8,local_78,local_84,
                                     local_80,local_88);
                if (iVar5 == 0) {
                  iVar5 = FUN_0045cf0f((float)DAT_004a0fc4,(float)DAT_004a0fc8,local_78,local_84,
                                       local_80,local_88);
                  if (iVar5 == 0) {
                    iVar5 = FUN_0045cd60(local_78,local_80,0.0,(float)DAT_004a0fc4,0.0,
                                         (float)DAT_004a0fc8);
                    if (iVar5 == 0) {
                      iVar5 = FUN_0045cd60(local_78,local_88,0.0,(float)DAT_004a0fc4,0.0,
                                           (float)DAT_004a0fc8);
                      if (iVar5 == 0) {
                        iVar5 = FUN_0045cf0f(local_84,local_88,0.0,(float)DAT_004a0fc4,0.0,
                                             (float)DAT_004a0fc8);
                        if (iVar5 == 0) {
                          iVar5 = FUN_0045cf0f(local_84,local_80,0.0,(float)DAT_004a0fc4,0.0,
                                               (float)DAT_004a0fc8);
                          if (iVar5 == 0) {
                            uVar4 = 0;
                          }
                          else {
                            uVar4 = 1;
                          }
                        }
                        else {
                          uVar4 = 1;
                        }
                      }
                      else {
                        uVar4 = 1;
                      }
                    }
                    else {
                      uVar4 = 1;
                    }
                  }
                  else {
                    uVar4 = 1;
                  }
                }
                else {
                  uVar4 = 1;
                }
              }
              else {
                uVar4 = 1;
              }
            }
            else {
              uVar4 = 1;
            }
          }
          else {
            uVar4 = 1;
          }
        }
        else {
          uVar4 = 1;
        }
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  return uVar4;
}


