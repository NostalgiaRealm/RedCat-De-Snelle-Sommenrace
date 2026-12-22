
/* ==== FUN_00442ce0 @ 00442ce0 ==== 
 * signature: undefined __thiscall FUN_00442ce0(void * this, char * param_1, int * param_2, int * param_3)
 * body: 00442ce0-00443238
 */

void __thiscall FUN_00442ce0(void *this,char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  int *extraout_ECX;
  char *pcVar6;
  void *pvVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 *local_38;
  undefined1 local_30 [4];
  char *pcStack_2c;
  int *local_20;
  undefined1 local_1c [4];
  char *pcStack_18;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcVar8 = param_1;
  pcStack_8 = FUN_0045a206;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (param_1 == (char *)0x0) {
    ExceptionList = &pvStack_c;
    uVar2 = FUN_00442880((int)this);
    if ((char)uVar2 != '\0') {
      FUN_004262e6((byte *)s_FX__s__d____Mother_contains_fram_00473a34);
      FUN_004262e6((byte *)s_FX__s__d____Adding_main_00473a18);
      param_1 = operator_new(0xb2);
      local_4._0_1_ = 2;
      if (param_1 == (char *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00446ff0(param_1,this);
      }
      local_4._0_1_ = 1;
      FUN_004262e6((byte *)s_FX__s__d____Adding_main_to_frame_004738ec);
      local_1c[0] = param_2._0_1_;
      FUN_00401cf0(local_1c,'\0');
      uVar5 = 0xffffffff;
      pcVar8 = (char *)&DAT_00463e44;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      FUN_00401d40(local_1c,&DAT_00463e44,~uVar5 - 1);
      local_4._0_1_ = 3;
      FUN_0041c340(local_30,local_1c);
      local_4._0_1_ = 4;
      local_20 = piVar3;
      FUN_00443e40((void *)((int)this + 0x5a),*(undefined1 **)((int)this + 0x62),local_30);
      local_4._0_1_ = 3;
      FUN_00401cf0(local_30,'\x01');
      local_4._0_1_ = 1;
      FUN_00401cf0(local_1c,'\x01');
      FUN_004262e6((byte *)s_FX__s__d____ReloadObjects_for_do_004738c4);
      FUN_00448100((undefined1 *)piVar3);
      FUN_0044b740(piVar3);
      local_4 = (uint)local_4._1_3_ << 8;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 8))();
      }
      local_4 = 0xffffffff;
      if (param_3 == (int *)0x0) {
        ExceptionList = pvStack_c;
        return;
      }
      (**(code **)(*param_3 + 8))();
      ExceptionList = pvStack_c;
      return;
    }
    FUN_004262e6((byte *)s_FX__s__d____Mother_is_reloading_004739f4);
    FUN_004429e0(this);
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_004262e6((byte *)s_FX__s__d____Frame___s__loading_i_004739cc);
    pcVar4 = operator_new(0xb2);
    local_4._0_1_ = 5;
    param_1 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      piVar3 = (int *)&stack0xffffffb4;
      piVar10 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
        piVar3 = extraout_ECX;
      }
      local_4._0_1_ = 6;
      FUN_0041f460(&stack0xffffffb0,(int *)&param_3);
      local_4._0_1_ = 5;
      local_38 = FUN_00447120(pcVar4,this,piVar3,piVar10);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    local_30[0] = param_2._0_1_;
    FUN_00401cf0(local_30,'\0');
    uVar5 = 0xffffffff;
    pcVar4 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(~uVar5 - 1);
    param_1 = pcVar4;
    uVar2 = FUN_00401de0(local_30,(uint)pcVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = pcVar8;
      pcVar9 = pcStack_2c;
      for (uVar5 = (uint)pcVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar5 = (uint)pcVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar9 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      }
      FUN_00402700(local_30,(int)pcVar4);
    }
    local_4._0_1_ = 7;
    uVar2 = FUN_00443a90((void *)((int)this + 0x5a),(int)local_30);
    param_1 = (char *)CONCAT31(param_1._1_3_,(char)uVar2);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00401cf0(local_30,'\x01');
    if ((char)param_1 != '\0') {
      FUN_004262e6((byte *)s_FX__s__d____Already_found_one_004739ac);
      local_30[0] = param_2._0_1_;
      FUN_00401cf0(local_30,'\0');
      uVar5 = 0xffffffff;
      pcVar4 = pcVar8;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = (char *)(~uVar5 - 1);
      param_1 = pcVar4;
      uVar2 = FUN_00401de0(local_30,(uint)pcVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar6 = pcVar8;
        for (uVar5 = (uint)pcVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcStack_2c = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcStack_2c = pcStack_2c + 4;
        }
        for (uVar5 = (uint)pcVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcStack_2c = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcStack_2c = pcStack_2c + 1;
        }
        FUN_00402700(local_30,(int)pcVar4);
      }
      pvVar7 = *(void **)((int)this + 0x5e);
      local_4._0_1_ = 8;
      if (pvVar7 != *(void **)((int)this + 0x62)) {
        do {
          uVar5 = FUN_004045f0(pvVar7,(int)local_30);
          if (uVar5 == 0) {
            piVar3 = *(int **)((int)pvVar7 + 0x10);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_00401cf0(local_30,'\x01');
            FUN_0044b870(piVar3);
            local_1c[0] = param_2._0_1_;
            FUN_00401cf0(local_1c,'\0');
            uVar5 = 0xffffffff;
            pcVar4 = pcVar8;
            goto code_r0x00443076;
          }
          pvVar7 = (void *)((int)pvVar7 + 0x14);
        } while (pvVar7 != *(void **)((int)this + 0x62));
      }
      param_1 = (char *)CONCAT31(param_1._1_3_,param_2._0_1_);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
    FUN_004262e6((byte *)s_FX__s__d____Adding_frame___s__to_00473980);
    local_1c[0] = param_2._0_1_;
    FUN_00401cf0(local_1c,'\0');
    uVar5 = 0xffffffff;
    pcVar4 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(~uVar5 - 1);
    param_1 = pcVar4;
    uVar2 = FUN_00401de0(local_1c,(uint)pcVar4,'\x01');
    if ((char)uVar2 != '\0') {
      for (uVar5 = (uint)pcVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcStack_18 = pcStack_18 + 4;
      }
      for (uVar5 = (uint)pcVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcStack_18 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcStack_18 = pcStack_18 + 1;
      }
      FUN_00402700(local_1c,(int)pcVar4);
    }
    local_4._0_1_ = 10;
    FUN_0041c340(local_30,local_1c);
    local_20 = local_38;
    local_4._0_1_ = 0xb;
    FUN_00443e40((void *)((int)this + 0x5a),*(undefined1 **)((int)this + 0x62),local_30);
    local_4._0_1_ = 10;
    FUN_00401cf0(local_30,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00401cf0(local_1c,'\x01');
LAB_004431ed:
    FUN_00448100((undefined1 *)local_38);
    FUN_0044b740(local_38);
  }
  local_4 = local_4 & 0xffffff00;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  local_4 = 0xffffffff;
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 8))();
  }
  ExceptionList = pvStack_c;
  return;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
code_r0x00443076:
    if (uVar5 == 0) break;
  }
  pcVar4 = (char *)(~uVar5 - 1);
  param_1 = pcVar4;
  uVar2 = FUN_00401de0(local_1c,(uint)pcVar4,'\x01');
  if ((char)uVar2 != '\0') {
    for (uVar5 = (uint)pcVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcStack_18 = pcStack_18 + 4;
    }
    for (uVar5 = (uint)pcVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcStack_18 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcStack_18 = pcStack_18 + 1;
    }
    FUN_00402700(local_1c,(int)pcVar4);
  }
  pvVar7 = *(void **)((int)this + 0x5e);
  local_4._0_1_ = 9;
  if (pvVar7 != *(void **)((int)this + 0x62)) {
    do {
      uVar5 = FUN_004045f0(pvVar7,(int)local_1c);
      if (uVar5 == 0) {
        *(undefined4 **)((int)pvVar7 + 0x10) = local_38;
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00401cf0(local_1c,'\x01');
        FUN_00448610(local_38,(int)piVar3);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x1c))();
        }
        goto LAB_004431ed;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)((int)this + 0x62));
  }
  param_1 = (char *)CONCAT31(param_1._1_3_,param_2._0_1_);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
}


