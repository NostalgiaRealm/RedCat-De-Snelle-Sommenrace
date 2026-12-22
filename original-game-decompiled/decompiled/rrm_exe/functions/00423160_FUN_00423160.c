
/* ==== FUN_00423160 @ 00423160 ==== 
 * signature: undefined __fastcall FUN_00423160(int param_1)
 * body: 00423160-004239a6
 */

void __fastcall FUN_00423160(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  void *pvVar10;
  undefined1 uStack_4e;
  undefined1 local_4d;
  undefined1 local_4c [4];
  char *local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c [4];
  char *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [16];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459eb0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401cf0(local_1c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = (char *)&DAT_00463e44;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  FUN_00401d40(local_1c,&DAT_00463e44,~uVar6 - 1);
  local_4 = 0;
  iVar2 = FUN_00423cf0();
  iVar2 = FUN_004247a0(iVar2);
  pvVar10 = *(void **)(iVar2 + 0x5e);
  if (pvVar10 != *(void **)(iVar2 + 0x62)) {
    do {
      uVar6 = FUN_004045f0(pvVar10,(int)local_1c);
      if (uVar6 == 0) {
        iVar2 = *(int *)((int)pvVar10 + 0x10);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_1c,'\x01');
        pcVar9 = "";
        if (DAT_004775fc != (char *)0x0) {
          pcVar9 = DAT_004775fc;
        }
        pcVar8 = DAT_004775ec;
        if (DAT_004775ec == (char *)0x0) {
          pcVar8 = "";
        }
        pcVar7 = DAT_004775dc;
        if (DAT_004775dc == (char *)0x0) {
          pcVar7 = "";
        }
        pcVar3 = DAT_0047757c;
        if (DAT_0047757c == (char *)0x0) {
          pcVar3 = "";
        }
        uVar4 = FUN_004455c0(iVar2,pcVar3,pcVar7,pcVar8,pcVar9);
        if ((char)uVar4 == '\0') {
          FUN_004262e6((byte *)s__s__d____Error_creating_button___00467910);
        }
        FUN_004262e6((byte *)s__s__d____Installing__s__OnClick__004678ec);
        pvVar10 = *(void **)(iVar2 + 0x76);
        if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
          do {
            uVar6 = FUN_004045f0(pvVar10,0x477578);
            if (uVar6 == 0) {
              *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) = FUN_00422440;
              pcVar9 = "";
              if (DAT_0047749c != (char *)0x0) {
                pcVar9 = DAT_0047749c;
              }
              pcVar8 = "";
              if (DAT_0047748c != (char *)0x0) {
                pcVar8 = DAT_0047748c;
              }
              pcVar7 = DAT_0047747c;
              if (DAT_0047747c == (char *)0x0) {
                pcVar7 = "";
              }
              pcVar3 = DAT_0047750c;
              if (DAT_0047750c == (char *)0x0) {
                pcVar3 = "";
              }
              uVar4 = FUN_004455c0(iVar2,pcVar3,pcVar7,pcVar8,pcVar9);
              if ((char)uVar4 == '\0') {
                FUN_004262e6((byte *)s__s__d____Error_creating_button___00467910);
              }
              FUN_004262e6((byte *)s__s__d____Installing__s__OnClick__004678ec);
              pvVar10 = *(void **)(iVar2 + 0x76);
              if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                do {
                  uVar6 = FUN_004045f0(pvVar10,0x477508);
                  if (uVar6 == 0) {
                    *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) = FUN_00422650;
                    pcVar9 = "";
                    if (DAT_004774ec != (char *)0x0) {
                      pcVar9 = DAT_004774ec;
                    }
                    pcVar8 = "";
                    if (DAT_004774dc != (char *)0x0) {
                      pcVar8 = DAT_004774dc;
                    }
                    pcVar7 = DAT_004774cc;
                    if (DAT_004774cc == (char *)0x0) {
                      pcVar7 = "";
                    }
                    pcVar3 = DAT_0047778c;
                    if (DAT_0047778c == (char *)0x0) {
                      pcVar3 = "";
                    }
                    uVar4 = FUN_004455c0(iVar2,pcVar3,pcVar7,pcVar8,pcVar9);
                    if ((char)uVar4 == '\0') {
                      FUN_004262e6((byte *)s__s__d____Error_creating_button___00467910);
                    }
                    FUN_004262e6((byte *)s__s__d____Installing__s__OnClick__004678ec);
                    pvVar10 = *(void **)(iVar2 + 0x76);
                    if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                      do {
                        uVar6 = FUN_004045f0(pvVar10,0x477788);
                        if (uVar6 == 0) {
                          *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) = FUN_00422860;
                          local_2c[0] = DAT_00477608;
                          FUN_00401cf0(local_2c,'\0');
                          FUN_00402500(local_2c,&DAT_00477608,0,0xffffffff);
                          local_3c[0] = DAT_00477618;
                          local_4 = 1;
                          FUN_00401cf0(local_3c,'\0');
                          FUN_00402500(local_3c,&DAT_00477618,0,0xffffffff);
                          local_4._0_1_ = 2;
                          local_4c[0] = DAT_00477628;
                          FUN_00401cf0(local_4c,'\0');
                          FUN_00402500(local_4c,&DAT_00477628,0,0xffffffff);
                          local_4 = CONCAT31(local_4._1_3_,3);
                          if (*(code **)(param_1 + 0x28) != (code *)0x0) {
                            (**(code **)(param_1 + 0x28))(local_2c,local_3c,local_4c);
                          }
                          pcVar9 = "";
                          if (local_48 != (char *)0x0) {
                            pcVar9 = local_48;
                          }
                          pcVar8 = "";
                          if (local_38 != (char *)0x0) {
                            pcVar8 = local_38;
                          }
                          pcVar7 = local_28;
                          if (local_28 == (char *)0x0) {
                            pcVar7 = "";
                          }
                          pcVar3 = DAT_0047745c;
                          if (DAT_0047745c == (char *)0x0) {
                            pcVar3 = "";
                          }
                          uVar4 = FUN_004455c0(iVar2,pcVar3,pcVar7,pcVar8,pcVar9);
                          if ((char)uVar4 == '\0') {
                            FUN_004262e6((byte *)s__s__d____Error_creating_button___00467910);
                          }
                          FUN_004262e6((byte *)s__s__d____Installing__s__OnClick__004678ec);
                          pvVar10 = *(void **)(iVar2 + 0x76);
                          if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                            do {
                              uVar6 = FUN_004045f0(pvVar10,0x477458);
                              if (uVar6 == 0) {
                                *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) = FUN_004229b0;
                                pcVar9 = "";
                                if (DAT_004775cc != (char *)0x0) {
                                  pcVar9 = DAT_004775cc;
                                }
                                pcVar8 = "";
                                if (DAT_004775bc != (char *)0x0) {
                                  pcVar8 = DAT_004775bc;
                                }
                                pcVar7 = DAT_004775ac;
                                if (DAT_004775ac == (char *)0x0) {
                                  pcVar7 = "";
                                }
                                pcVar3 = DAT_0047751c;
                                if (DAT_0047751c == (char *)0x0) {
                                  pcVar3 = "";
                                }
                                uVar4 = FUN_004455c0(iVar2,pcVar3,pcVar7,pcVar8,pcVar9);
                                if ((char)uVar4 == '\0') {
                                  FUN_004262e6((byte *)s__s__d____Error_creating_button___00467910);
                                }
                                FUN_004262e6((byte *)s__s__d____Installing__s__OnClick__004678ec);
                                pvVar10 = *(void **)(iVar2 + 0x76);
                                if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                                  do {
                                    uVar6 = FUN_004045f0(pvVar10,0x477518);
                                    if (uVar6 == 0) {
                                      *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) = FUN_00422b10;
                                      pcVar9 = "";
                                      if (DAT_004777cc != (char *)0x0) {
                                        pcVar9 = DAT_004777cc;
                                      }
                                      pcVar8 = "";
                                      if (DAT_004777bc != (char *)0x0) {
                                        pcVar8 = DAT_004777bc;
                                      }
                                      pcVar7 = DAT_004777ac;
                                      if (DAT_004777ac == (char *)0x0) {
                                        pcVar7 = "";
                                      }
                                      pbVar5 = DAT_0047759c;
                                      if (DAT_0047759c == (byte *)0x0) {
                                        pbVar5 = &DAT_0045b3e4;
                                      }
                                      uVar4 = FUN_004455c0(iVar2,(char *)pbVar5,pcVar7,pcVar8,pcVar9
                                                          );
                                      if ((char)uVar4 == '\0') {
                                        FUN_004262e6((byte *)
                                                  s__s__d____Error_creating_button___00467910);
                                      }
                                      FUN_004262e6((byte *)
                                                  s__s__d____Installing__s__OnClick__004678ec);
                                      pvVar10 = *(void **)(iVar2 + 0x76);
                                      if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                                        do {
                                          pbVar5 = DAT_0047759c;
                                          if (DAT_0047759c == (byte *)0x0) {
                                            pbVar5 = &DAT_0045b3e4;
                                          }
                                          uVar6 = FUN_0040ef40(pvVar10,0,*(uint *)((int)pvVar10 + 8)
                                                               ,pbVar5,DAT_004775a0);
                                          if (uVar6 == 0) {
                                            *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) =
                                                 FUN_00422d20;
                                            pcVar9 = "";
                                            if (DAT_0047777c != (char *)0x0) {
                                              pcVar9 = DAT_0047777c;
                                            }
                                            pcVar8 = "";
                                            if (DAT_0047776c != (char *)0x0) {
                                              pcVar8 = DAT_0047776c;
                                            }
                                            pcVar7 = DAT_0047775c;
                                            if (DAT_0047775c == (char *)0x0) {
                                              pcVar7 = "";
                                            }
                                            pbVar5 = DAT_004774ac;
                                            if (DAT_004774ac == (byte *)0x0) {
                                              pbVar5 = &DAT_0045b3e4;
                                            }
                                            uVar4 = FUN_004455c0(iVar2,(char *)pbVar5,pcVar7,pcVar8,
                                                                 pcVar9);
                                            if ((char)uVar4 == '\0') {
                                              FUN_004262e6((byte *)
                                                  s__s__d____Error_creating_button___00467910);
                                            }
                                            FUN_004262e6((byte *)
                                                  s__s__d____Installing__s__OnClick__004678ec);
                                            pvVar10 = *(void **)(iVar2 + 0x76);
                                            if (pvVar10 != *(void **)(iVar2 + 0x7a)) {
                                              do {
                                                pbVar5 = DAT_004774ac;
                                                if (DAT_004774ac == (byte *)0x0) {
                                                  pbVar5 = &DAT_0045b3e4;
                                                }
                                                uVar6 = FUN_0040ef40(pvVar10,0,
                                                                     *(uint *)((int)pvVar10 + 8),
                                                                     pbVar5,DAT_004774b0);
                                                if (uVar6 == 0) {
                                                  *(code **)(*(int *)((int)pvVar10 + 0x10) + 8) =
                                                       FUN_00422ee0;
                                                  if (local_48 != (char *)0x0) {
                                                    cVar1 = local_48[-1];
                                                    if ((cVar1 == '\0') || (cVar1 == -1)) {
                                                      FUN_0044d596(local_48 + -1);
                                                    }
                                                    else {
                                                      local_48[-1] = cVar1 + -1;
                                                    }
                                                  }
                                                  local_48 = (char *)0x0;
                                                  uStack_44 = 0;
                                                  uStack_40 = 0;
                                                  if (local_38 != (char *)0x0) {
                                                    cVar1 = local_38[-1];
                                                    if ((cVar1 == '\0') || (cVar1 == -1)) {
                                                      FUN_0044d596(local_38 + -1);
                                                    }
                                                    else {
                                                      local_38[-1] = cVar1 + -1;
                                                    }
                                                  }
                                                  local_38 = (char *)0x0;
                                                  uStack_34 = 0;
                                                  uStack_30 = 0;
                                                  if (local_28 != (char *)0x0) {
                                                    cVar1 = local_28[-1];
                                                    if ((cVar1 == '\0') || (cVar1 == -1)) {
                                                      FUN_0044d596(local_28 + -1);
                                                      ExceptionList = pvStack_c;
                                                      return;
                                                    }
                                                    local_28[-1] = cVar1 + -1;
                                                  }
                                                  ExceptionList = pvStack_c;
                                                  return;
                                                }
                                                pvVar10 = (void *)((int)pvVar10 + 0x14);
                                              } while (pvVar10 != *(void **)(iVar2 + 0x7a));
                                            }
                                            uStack_4e = local_4d;
                    /* WARNING: Subroutine does not return */
                                            __CxxThrowException_8(&uStack_4e,&DAT_0045d678);
                                          }
                                          pvVar10 = (void *)((int)pvVar10 + 0x14);
                                        } while (pvVar10 != *(void **)(iVar2 + 0x7a));
                                      }
                                      uStack_4e = local_4d;
                    /* WARNING: Subroutine does not return */
                                      __CxxThrowException_8(&uStack_4e,&DAT_0045d678);
                                    }
                                    pvVar10 = (void *)((int)pvVar10 + 0x14);
                                  } while (pvVar10 != *(void **)(iVar2 + 0x7a));
                                }
                                uStack_4e = local_4d;
                    /* WARNING: Subroutine does not return */
                                __CxxThrowException_8(&uStack_4e,&DAT_0045d678);
                              }
                              pvVar10 = (void *)((int)pvVar10 + 0x14);
                            } while (pvVar10 != *(void **)(iVar2 + 0x7a));
                          }
                          uStack_4e = local_4d;
                    /* WARNING: Subroutine does not return */
                          __CxxThrowException_8(&uStack_4e,&DAT_0045d678);
                        }
                        pvVar10 = (void *)((int)pvVar10 + 0x14);
                      } while (pvVar10 != *(void **)(iVar2 + 0x7a));
                    }
                    /* WARNING: Subroutine does not return */
                    __CxxThrowException_8(&local_4d,&DAT_0045d678);
                  }
                  pvVar10 = (void *)((int)pvVar10 + 0x14);
                } while (pvVar10 != *(void **)(iVar2 + 0x7a));
              }
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_4d,&DAT_0045d678);
            }
            pvVar10 = (void *)((int)pvVar10 + 0x14);
          } while (pvVar10 != *(void **)(iVar2 + 0x7a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_4d,&DAT_0045d678);
      }
      pvVar10 = (void *)((int)pvVar10 + 0x14);
    } while (pvVar10 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_4d,&DAT_0045d678);
}


