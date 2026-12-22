
/* ==== FUN_00410fb0 @ 00410fb0 ==== 
 * signature: undefined __stdcall FUN_00410fb0(int param_1, uint param_2, uint param_3)
 * body: 00410fb0-0041145f
 */

void FUN_00410fb0(int param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  uint uVar2;
  LPCSTR pCVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 in_stack_fffffb6c;
  uint *in_stack_fffffb70;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined1 local_466;
  undefined1 local_465;
  int *local_464;
  undefined1 local_460 [16];
  undefined1 local_450 [16];
  undefined1 local_440 [4];
  LPCSTR local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined1 *local_430;
  undefined1 local_42c [4];
  char *local_428;
  undefined1 local_41c [4];
  LPCSTR local_418;
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458ee3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_41c,'\0');
  local_440[0] = local_466;
  local_4 = 0;
  FUN_00401cf0(local_440,'\0');
  local_4._0_1_ = 1;
  local_42c[0] = local_466;
  FUN_00401cf0(local_42c,'\0');
  local_4._0_1_ = 2;
  FUN_0044e295(local_40c,0x400,(byte *)s_e_btn__d1_jpg_00464910);
  uVar2 = 0xffffffff;
  pcVar6 = local_40c;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_41c,(undefined4 *)local_40c,~uVar2 - 1);
  FUN_0044e295(local_40c,0x400,(byte *)s_e_btn__d3_jpg_004648f0);
  uVar2 = 0xffffffff;
  pcVar6 = local_40c;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_440,(undefined4 *)local_40c,~uVar2 - 1);
  pcVar6 = local_40c;
  uVar7 = 0x4110ad;
  FUN_0044e295(pcVar6,0x400,(byte *)s_btn_edu_num__d_00464920);
  uVar2 = 0xffffffff;
  pcVar4 = local_40c;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_42c,(undefined4 *)local_40c,~uVar2 - 1);
  iVar9 = -4;
  cVar8 = '\0';
  uVar2 = 0;
  local_430 = &stack0xfffffb6c;
  FUN_00404530(&stack0xfffffb6c,"Click4.wav",&local_466);
  local_4._0_1_ = 2;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_fffffb6c,in_stack_fffffb70,uVar7,pcVar6,uVar2,cVar8,iVar9);
  pcVar4 = local_428;
  if (local_428 == (char *)0x0) {
    pcVar4 = "";
  }
  local_460[0] = local_466;
  FUN_00401cf0(local_460,'\0');
  uVar2 = 0xffffffff;
  pcVar5 = pcVar4;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_460,(undefined4 *)pcVar4,~uVar2 - 1);
  local_4._0_1_ = 4;
  local_450[0] = local_466;
  FUN_00401cf0(local_450,'\0');
  uVar2 = 0xffffffff;
  pcVar4 = "edu_frm_answer";
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_450,(undefined4 *)"edu_frm_answer",~uVar2 - 1);
  local_4 = CONCAT31(local_4._1_3_,5);
  pCVar3 = "";
  if (local_43c != (LPCSTR)0x0) {
    pCVar3 = local_43c;
  }
  iVar9 = *local_464;
  pvVar1 = *(void **)(iVar9 + 0x5e);
  if (pvVar1 != *(void **)(iVar9 + 0x62)) {
    do {
      uVar2 = FUN_004045f0(pvVar1,(int)local_450);
      if (uVar2 == 0) {
        iVar9 = *(int *)((int)pvVar1 + 0x10);
        pvVar1 = *(void **)(iVar9 + 0x76);
        if (pvVar1 != *(void **)(iVar9 + 0x7a)) goto LAB_004111d7;
        goto LAB_004111f1;
      }
      pvVar1 = (void *)((int)pvVar1 + 0x14);
    } while (pvVar1 != *(void **)(iVar9 + 0x62));
  }
  local_465 = local_466;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_465,&DAT_0045d678);
LAB_004111d7:
  uVar2 = FUN_004045f0(pvVar1,(int)local_460);
  if (uVar2 == 0) {
    FUN_00444ea0(*(void **)((int)pvVar1 + 0x10),pCVar3);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_450,'\x01');
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_00401cf0(local_460,'\x01');
    FUN_00410880(local_464,param_1);
    goto LAB_00411251;
  }
  pvVar1 = (void *)((int)pvVar1 + 0x14);
  if (pvVar1 == *(void **)(iVar9 + 0x7a)) {
LAB_004111f1:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_466,&DAT_0045d678);
  }
  goto LAB_004111d7;
LAB_00411251:
  iVar9 = FUN_0042bfa9(param_2,1);
  if (iVar9 == 0) {
    iVar9 = FUN_0042bfa9(param_3,1);
    if (iVar9 == 0) goto LAB_00411276;
  }
  FUN_0042c10d();
  goto LAB_00411251;
LAB_00411276:
  iVar9 = -4;
  cVar8 = '\0';
  uVar2 = 0;
  local_430 = &stack0xfffffb6c;
  FUN_00404530(&stack0xfffffb6c,"Click4.wav",&local_466);
  local_4._0_1_ = 2;
  pvVar1 = (void *)FUN_0041a650();
  FUN_0041ac90(pvVar1,in_stack_fffffb6c,in_stack_fffffb70,uVar7,pcVar6,uVar2,cVar8,iVar9);
  if (local_428 == (char *)0x0) {
    local_428 = "";
  }
  local_450[0] = local_466;
  FUN_00401cf0(local_450,'\0');
  uVar2 = 0xffffffff;
  pcVar6 = local_428;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_450,(undefined4 *)local_428,~uVar2 - 1);
  local_4._0_1_ = 7;
  local_460[0] = local_466;
  FUN_00401cf0(local_460,'\0');
  uVar2 = 0xffffffff;
  pcVar6 = "edu_frm_answer";
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar8 != '\0');
  FUN_00401d40(local_460,(undefined4 *)"edu_frm_answer",~uVar2 - 1);
  local_4 = CONCAT31(local_4._1_3_,8);
  pCVar3 = "";
  if (local_418 != (LPCSTR)0x0) {
    pCVar3 = local_418;
  }
  iVar9 = *local_464;
  pvVar1 = *(void **)(iVar9 + 0x5e);
  if (pvVar1 != *(void **)(iVar9 + 0x62)) {
    do {
      uVar2 = FUN_004045f0(pvVar1,(int)local_460);
      if (uVar2 == 0) {
        iVar9 = *(int *)((int)pvVar1 + 0x10);
        pvVar1 = *(void **)(iVar9 + 0x76);
        if (pvVar1 != *(void **)(iVar9 + 0x7a)) {
          do {
            uVar2 = FUN_004045f0(pvVar1,(int)local_450);
            if (uVar2 == 0) {
              FUN_00444ea0(*(void **)((int)pvVar1 + 0x10),pCVar3);
              local_4._0_1_ = 7;
              FUN_00401cf0(local_460,'\x01');
              local_4._0_1_ = 2;
              FUN_00401cf0(local_450,'\x01');
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_00401cf0(local_42c,'\x01');
              if (local_43c != (LPCSTR)0x0) {
                cVar8 = local_43c[-1];
                if ((cVar8 == '\0') || (cVar8 == -1)) {
                  FUN_0044d596(local_43c + -1);
                }
                else {
                  local_43c[-1] = cVar8 + -1;
                }
              }
              local_43c = (LPCSTR)0x0;
              local_438 = 0;
              local_434 = 0;
              if (local_418 != (LPCSTR)0x0) {
                cVar8 = local_418[-1];
                if ((cVar8 == '\0') || (cVar8 == -1)) {
                  FUN_0044d596(local_418 + -1);
                }
                else {
                  local_418[-1] = cVar8 + -1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar1 = (void *)((int)pvVar1 + 0x14);
          } while (pvVar1 != *(void **)(iVar9 + 0x7a));
        }
        local_465 = local_466;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_465,&DAT_0045d678);
      }
      pvVar1 = (void *)((int)pvVar1 + 0x14);
    } while (pvVar1 != *(void **)(iVar9 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_466,&DAT_0045d678);
}


