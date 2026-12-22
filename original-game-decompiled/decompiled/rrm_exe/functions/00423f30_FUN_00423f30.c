
/* ==== FUN_00423f30 @ 00423f30 ==== 
 * signature: undefined __fastcall FUN_00423f30(void * param_1)
 * body: 00423f30-0042437c
 */

void __fastcall FUN_00423f30(void *param_1)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  LPCSTR pCVar6;
  void *pvVar7;
  undefined1 local_76;
  undefined1 local_75;
  LPCSTR local_74;
  void *local_70;
  undefined1 local_6c [4];
  LPCSTR local_68;
  undefined1 local_5c [4];
  LPCSTR local_58;
  undefined1 local_4c [16];
  undefined1 local_3c [4];
  LPCSTR local_38;
  undefined1 local_2c [16];
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459f58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_5c,'\0');
  local_3c[0] = local_75;
  local_4 = 0;
  FUN_00401cf0(local_3c,'\0');
  local_4._0_1_ = 1;
  local_4c[0] = local_75;
  FUN_00401cf0(local_4c,'\0');
  local_4._0_1_ = 2;
  local_6c[0] = local_75;
  FUN_00401cf0(local_6c,'\0');
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004262e6((byte *)s__s__d____Getting_educontent_inst_00467b34);
  pvVar2 = (void *)FUN_0041de10();
  local_70 = pvVar2;
  FUN_004262e6((byte *)s__s__d____Getting_title_00467b18);
  FUN_0041e4b0(pvVar2,*(uint *)((int)param_1 + 9),local_5c);
  FUN_004262e6((byte *)s__s__d____Getting_body_00467b00);
  FUN_0041e650(pvVar2,*(int *)((int)param_1 + 9),local_3c);
  local_74 = "";
  if (local_58 != (LPCSTR)0x0) {
    local_74 = local_58;
  }
  iVar3 = FUN_004247a0((int)param_1);
  pvVar7 = *(void **)(iVar3 + 0x5e);
  if (pvVar7 != *(void **)(iVar3 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar7,0x4774f8);
      if (uVar4 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x96);
        if (pvVar7 != *(void **)(iVar3 + 0x9a)) {
          do {
            uVar4 = FUN_004045f0(pvVar7,0x4777f8);
            if (uVar4 == 0) {
              FUN_00446290(*(void **)((int)pvVar7 + 0x10),local_74);
              local_74 = "";
              if (local_38 != (LPCSTR)0x0) {
                local_74 = local_38;
              }
              iVar3 = FUN_004247a0((int)param_1);
              pvVar7 = *(void **)(iVar3 + 0x5e);
              if (pvVar7 != *(void **)(iVar3 + 0x62)) {
                do {
                  uVar4 = FUN_004045f0(pvVar7,0x4774f8);
                  if (uVar4 == 0) {
                    iVar3 = *(int *)((int)pvVar7 + 0x10);
                    pvVar7 = *(void **)(iVar3 + 0x96);
                    if (pvVar7 != *(void **)(iVar3 + 0x9a)) {
                      do {
                        uVar4 = FUN_004045f0(pvVar7,0x4777e8);
                        if (uVar4 == 0) {
                          FUN_00446290(*(void **)((int)pvVar7 + 0x10),local_74);
                          bVar1 = FUN_0041e670(pvVar2,*(uint *)((int)param_1 + 9),local_6c);
                          if (bVar1) {
                            FUN_004262e6((byte *)s__s__d____Picture___s__00467ae8);
                          }
                          else {
                            FUN_00402500(local_6c,&DAT_00477798,0,0xffffffff);
                          }
                          pCVar6 = "";
                          if (local_68 != (LPCSTR)0x0) {
                            pCVar6 = local_68;
                          }
                          iVar3 = FUN_004247a0((int)param_1);
                          pvVar2 = *(void **)(iVar3 + 0x5e);
                          if (pvVar2 != *(void **)(iVar3 + 0x62)) {
                            do {
                              uVar4 = FUN_004045f0(pvVar2,0x4774f8);
                              if (uVar4 == 0) {
                                iVar3 = *(int *)((int)pvVar2 + 0x10);
                                pvVar2 = *(void **)(iVar3 + 0x76);
                                if (pvVar2 != *(void **)(iVar3 + 0x7a)) {
                                  do {
                                    uVar4 = FUN_004045f0(pvVar2,0x477748);
                                    if (uVar4 == 0) {
                                      FUN_00444ea0(*(void **)((int)pvVar2 + 0x10),pCVar6);
                                      puVar5 = FUN_0041dff0(local_70,local_2c);
                                      local_4._0_1_ = 4;
                                      FUN_00402500(local_4c,puVar5,0,0xffffffff);
                                      local_4._0_1_ = 3;
                                      FUN_00401cf0(local_2c,'\x01');
                                      puVar5 = FUN_0041cde0(local_1c,local_4c,&DAT_00466dd8);
                                      local_4._0_1_ = 5;
                                      puVar5 = FUN_0041cf10(local_2c,puVar5,(int)local_5c);
                                      local_4._0_1_ = 6;
                                      FUN_00424600(param_1,(int)puVar5);
                                      local_4._0_1_ = 5;
                                      FUN_00401cf0(local_2c,'\x01');
                                      local_4._0_1_ = 3;
                                      FUN_00401cf0(local_1c,'\x01');
                                      local_4._0_1_ = 2;
                                      FUN_00401cf0(local_6c,'\x01');
                                      local_4._0_1_ = 1;
                                      FUN_00401cf0(local_4c,'\x01');
                                      local_4 = (uint)local_4._1_3_ << 8;
                                      FUN_00401cf0(local_3c,'\x01');
                                      local_4 = 0xffffffff;
                                      FUN_00401cf0(local_5c,'\x01');
                                      ExceptionList = local_c;
                                      return;
                                    }
                                    pvVar2 = (void *)((int)pvVar2 + 0x14);
                                  } while (pvVar2 != *(void **)(iVar3 + 0x7a));
                                }
                                local_76 = local_75;
                    /* WARNING: Subroutine does not return */
                                __CxxThrowException_8(&local_76,&DAT_0045d678);
                              }
                              pvVar2 = (void *)((int)pvVar2 + 0x14);
                            } while (pvVar2 != *(void **)(iVar3 + 0x62));
                          }
                    /* WARNING: Subroutine does not return */
                          __CxxThrowException_8(&local_75,&DAT_0045d678);
                        }
                        pvVar7 = (void *)((int)pvVar7 + 0x14);
                      } while (pvVar7 != *(void **)(iVar3 + 0x9a));
                    }
                    /* WARNING: Subroutine does not return */
                    __CxxThrowException_8(&local_75,&DAT_0045d678);
                  }
                  pvVar7 = (void *)((int)pvVar7 + 0x14);
                } while (pvVar7 != *(void **)(iVar3 + 0x62));
              }
              local_76 = local_75;
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_76,&DAT_0045d678);
            }
            pvVar7 = (void *)((int)pvVar7 + 0x14);
          } while (pvVar7 != *(void **)(iVar3 + 0x9a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_75,&DAT_0045d678);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar3 + 0x62));
  }
  local_76 = local_75;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_76,&DAT_0045d678);
}


