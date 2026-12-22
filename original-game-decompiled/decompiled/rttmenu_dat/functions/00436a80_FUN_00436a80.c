
/* ==== FUN_00436a80 @ 00436a80 ==== 
 * signature: undefined __thiscall FUN_00436a80(void * this, char * param_1, int * param_2, int * param_3)
 * body: 00436a80-00436fd8
 */

void __thiscall FUN_00436a80(void *this,char *param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int *extraout_ECX;
  char *pcVar7;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *local_38;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_30 [4];
  char *pcStack_2c;
  int *local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  char *pcStack_18;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcVar9 = param_1;
  pcStack_8 = FUN_0044aac6;
  pvStack_c = ExceptionList;
  local_4 = 1;
  if (param_1 == (char *)0x0) {
    ExceptionList = &pvStack_c;
    uVar2 = FUN_00436620((int)this);
    if ((char)uVar2 != '\0') {
      FUN_00423b10((byte *)s_FX__s__d____Mother_contains_fram_004693b4);
      FUN_00423b10((byte *)s_FX__s__d____Adding_main_00469398);
      param_1 = operator_new(0xb2);
      local_4._0_1_ = 2;
      if (param_1 == (char *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00432ab0(param_1,this);
      }
      local_4._0_1_ = 1;
      FUN_00423b10((byte *)s_FX__s__d____Adding_main_to_frame_0046926c);
      local_1c[0] = param_2._0_1_;
      FUN_00408560(local_1c,'\0');
      uVar6 = 0xffffffff;
      pcVar9 = (char *)&DAT_00469264;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      FUN_00408620(local_1c,&DAT_00469264,~uVar6 - 1);
      local_4._0_1_ = 3;
      FUN_0041e580(local_30,local_1c);
      local_4._0_1_ = 4;
      local_20 = piVar3;
      FUN_004378d0((void *)((int)this + 0x5a),
                   *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                    ((int)this + 0x62),local_30);
      local_4._0_1_ = 3;
      FUN_00408560(local_30,'\x01');
      local_4._0_1_ = 1;
      FUN_00408560(local_1c,'\x01');
      FUN_00423b10((byte *)s_FX__s__d____ReloadObjects_for_do_0046923c);
      FUN_00433bc0((undefined1 *)piVar3);
      FUN_0043a650(piVar3);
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
    FUN_00423b10((byte *)s_FX__s__d____Mother_is_reloading_00469374);
    FUN_00436780(this);
  }
  else {
    ExceptionList = &pvStack_c;
    FUN_00423b10((byte *)s_FX__s__d____Frame___s__loading_i_0046934c);
    pcVar4 = operator_new(0xb2);
    local_4._0_1_ = 5;
    param_1 = pcVar4;
    if (pcVar4 == (char *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      piVar3 = (int *)&stack0xffffffb4;
      piVar11 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))();
        piVar3 = extraout_ECX;
      }
      local_4._0_1_ = 6;
      FUN_004342e0(&stack0xffffffb0,(int *)&param_3);
      local_4._0_1_ = 5;
      local_38 = FUN_00432be0(pcVar4,this,piVar3,piVar11);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    local_30[0] = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)param_2._0_1_;
    FUN_00408560(local_30,'\0');
    uVar6 = 0xffffffff;
    pcVar4 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(~uVar6 - 1);
    param_1 = pcVar4;
    uVar2 = FUN_004086e0(local_30,(uint)pcVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar7 = pcVar9;
      pcVar10 = pcStack_2c;
      for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar10 = pcVar10 + 4;
      }
      for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar10 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar10 = pcVar10 + 1;
      }
      FUN_00408690(local_30,(int)pcVar4);
    }
    local_4._0_1_ = 7;
    uVar2 = FUN_00437720((void *)((int)this + 0x5a),(int)local_30);
    param_1 = (char *)CONCAT31(param_1._1_3_,(char)uVar2);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00408560(local_30,'\x01');
    if ((char)param_1 != '\0') {
      FUN_00423b10((byte *)s_FX__s__d____Already_found_one_0046932c);
      local_30[0] = (basic_string<char,std::char_traits<char>,std::allocator<char>_>)param_2._0_1_;
      FUN_00408560(local_30,'\0');
      uVar6 = 0xffffffff;
      pcVar4 = pcVar9;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcVar4 = (char *)(~uVar6 - 1);
      param_1 = pcVar4;
      uVar2 = FUN_004086e0(local_30,(uint)pcVar4,'\x01');
      if ((char)uVar2 != '\0') {
        pcVar7 = pcVar9;
        for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcStack_2c = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcStack_2c = pcStack_2c + 4;
        }
        for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcStack_2c = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcStack_2c = pcStack_2c + 1;
        }
        FUN_00408690(local_30,(int)pcVar4);
      }
      pbVar8 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                ((int)this + 0x5e);
      local_4._0_1_ = 8;
      if (pbVar8 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                     ((int)this + 0x62)) {
        do {
          iVar5 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
                            (pbVar8,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                                     *)local_30);
          if (iVar5 == 0) {
            piVar3 = *(int **)(pbVar8 + 0x10);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_00408560(local_30,'\x01');
            FUN_0043a780(piVar3);
            local_1c[0] = param_2._0_1_;
            FUN_00408560(local_1c,'\0');
            uVar6 = 0xffffffff;
            pcVar4 = pcVar9;
            goto code_r0x00436e16;
          }
          pbVar8 = pbVar8 + 0x14;
        } while (pbVar8 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                            ((int)this + 0x62));
      }
      param_1 = (char *)CONCAT31(param_1._1_3_,param_2._0_1_);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0044e340);
    }
    FUN_00423b10((byte *)s_FX__s__d____Adding_frame___s__to_00469300);
    local_1c[0] = param_2._0_1_;
    FUN_00408560(local_1c,'\0');
    uVar6 = 0xffffffff;
    pcVar4 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = (char *)(~uVar6 - 1);
    param_1 = pcVar4;
    uVar2 = FUN_004086e0(local_1c,(uint)pcVar4,'\x01');
    if ((char)uVar2 != '\0') {
      for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        pcStack_18 = pcStack_18 + 4;
      }
      for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcStack_18 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        pcStack_18 = pcStack_18 + 1;
      }
      FUN_00408690(local_1c,(int)pcVar4);
    }
    local_4._0_1_ = 10;
    FUN_0041e580(local_30,local_1c);
    local_20 = local_38;
    local_4._0_1_ = 0xb;
    FUN_004378d0((void *)((int)this + 0x5a),
                 *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                  ((int)this + 0x62),local_30);
    local_4._0_1_ = 10;
    FUN_00408560(local_30,'\x01');
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00408560(local_1c,'\x01');
LAB_00436f8d:
    FUN_00433bc0((undefined1 *)local_38);
    FUN_0043a650(local_38);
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
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\0') break;
code_r0x00436e16:
    if (uVar6 == 0) break;
  }
  pcVar4 = (char *)(~uVar6 - 1);
  param_1 = pcVar4;
  uVar2 = FUN_004086e0(local_1c,(uint)pcVar4,'\x01');
  if ((char)uVar2 != '\0') {
    for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcStack_18 = *(undefined4 *)pcVar9;
      pcVar9 = pcVar9 + 4;
      pcStack_18 = pcStack_18 + 4;
    }
    for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcStack_18 = *pcVar9;
      pcVar9 = pcVar9 + 1;
      pcStack_18 = pcStack_18 + 1;
    }
    FUN_00408690(local_1c,(int)pcVar4);
  }
  pbVar8 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)((int)this + 0x5e);
  local_4._0_1_ = 9;
  if (pbVar8 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                 ((int)this + 0x62)) {
    do {
      iVar5 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
                        (pbVar8,local_1c);
      if (iVar5 == 0) {
        *(undefined4 **)(pbVar8 + 0x10) = local_38;
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_00408560(local_1c,'\x01');
        FUN_004340e0(local_38,(int)piVar3);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x1c))();
        }
        goto LAB_00436f8d;
      }
      pbVar8 = pbVar8 + 0x14;
    } while (pbVar8 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                        ((int)this + 0x62));
  }
  param_1 = (char *)CONCAT31(param_1._1_3_,param_2._0_1_);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0044e340);
}


