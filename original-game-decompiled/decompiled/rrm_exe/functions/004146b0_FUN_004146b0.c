
/* ==== FUN_004146b0 @ 004146b0 ==== 
 * signature: undefined __fastcall FUN_004146b0(int * param_1)
 * body: 004146b0-00414986
 */

void __fastcall FUN_004146b0(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  int *local_40;
  undefined1 local_3c [4];
  undefined4 *local_38;
  uint local_34;
  undefined1 local_2c [4];
  char *local_28;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459258;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_40 = param_1;
  FUN_004262e6((byte *)s_Trying_to_show_third_button______00465f68);
  FUN_004262e6((byte *)s_Trying_to_create_third_button____00465f40);
  local_2c[0] = local_41;
  FUN_00401cf0(local_2c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(local_2c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar7 = "edu_frm_answer";
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_28 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      local_28 = local_28 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_28 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      local_28 = local_28 + 1;
    }
    FUN_00402700(local_2c,uVar4);
  }
  iVar10 = *param_1;
  local_4 = 0;
  pvVar8 = *(void **)(iVar10 + 0x5e);
  if (pvVar8 != *(void **)(iVar10 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar8,(int)local_2c);
      if (uVar4 == 0) {
        uVar3 = FUN_004455c0(*(undefined4 *)((int)pvVar8 + 0x10),&DAT_00463724,s_c_0_jpg_00463714,
                             s_c_1_jpg_00464a88,s_c_2_jpg_0046371c);
        local_4 = 0xffffffff;
        FUN_00401cf0(local_2c,'\x01');
        if ((char)uVar3 == '\0') {
          FUN_004262e6((byte *)s_Failed_to_install_C_button_for_e_00464a58);
        }
        piVar2 = local_40;
        iVar10 = *local_40;
        FUN_00406650();
        FUN_00409960(iVar10);
        local_3c[0] = local_41;
        FUN_00401cf0(local_3c,'\0');
        uVar4 = 0xffffffff;
        pcVar7 = &DAT_00465ea0;
        goto code_r0x00414803;
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar10 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_41,&DAT_0045d678);
  while( true ) {
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == '\0') break;
code_r0x00414803:
    if (uVar4 == 0) break;
  }
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(local_3c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar6 = (undefined4 *)&DAT_00465ea0;
    puVar9 = local_38;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar9 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    *(undefined1 *)((int)local_38 + uVar4) = 0;
    local_34 = uVar4;
  }
  local_4 = 1;
  local_1c[0] = local_41;
  FUN_00401cf0(local_1c,'\0');
  uVar4 = 0xffffffff;
  pcVar7 = "edu_frm_answer";
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(local_1c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar7 = "edu_frm_answer";
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_18 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      local_18 = local_18 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_18 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      local_18 = local_18 + 1;
    }
    FUN_00402700(local_1c,uVar4);
  }
  iVar10 = *piVar2;
  local_4 = CONCAT31(local_4._1_3_,2);
  pvVar8 = *(void **)(iVar10 + 0x5e);
  if (pvVar8 != *(void **)(iVar10 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar8,(int)local_1c);
      if (uVar4 == 0) {
        iVar10 = *(int *)((int)pvVar8 + 0x10);
        pvVar8 = *(void **)(iVar10 + 0x76);
        if (pvVar8 != *(void **)(iVar10 + 0x7a)) {
          do {
            uVar4 = FUN_004045f0(pvVar8,(int)local_3c);
            if (uVar4 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar8 + 0x10),s_C_Antw_0_jpg_00465f30);
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_00401cf0(local_1c,'\x01');
              if (local_38 != (undefined4 *)0x0) {
                cVar1 = *(char *)((int)local_38 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((char *)((int)local_38 + -1));
                  ExceptionList = local_c;
                  return;
                }
                *(char *)((int)local_38 + -1) = cVar1 + -1;
              }
              ExceptionList = local_c;
              return;
            }
            pvVar8 = (void *)((int)pvVar8 + 0x14);
          } while (pvVar8 != *(void **)(iVar10 + 0x7a));
        }
        local_43 = local_41;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_43,&DAT_0045d678);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar10 + 0x62));
  }
  local_42 = local_41;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_42,&DAT_0045d678);
}


