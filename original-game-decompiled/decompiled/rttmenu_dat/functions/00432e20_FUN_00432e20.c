
/* ==== FUN_00432e20 @ 00432e20 ==== 
 * signature: undefined __fastcall FUN_00432e20(void * param_1)
 * body: 00432e20-004330cc
 */

void __fastcall FUN_00432e20(void *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined1 *this;
  int *this_00;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  uint uVar5;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *piVar6;
  int *extraout_ECX_09;
  int *unaff_EBX;
  int *unaff_EBP;
  char *pcVar7;
  int *piVar8;
  undefined1 uStack_149;
  int *local_148;
  int iStack_144;
  undefined1 *local_140;
  int local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 *puStack_130;
  undefined1 *puStack_12c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_128 [16];
  int *piStack_118;
  CHAR aCStack_114 [256];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a5da;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00432d40((int)param_1);
  local_140 = &stack0xfffffe9c;
  piVar6 = extraout_ECX;
  FUN_00433f20(param_1,(int *)&stack0xfffffe9c);
  FUN_0043ace0((LPCSTR)&local_148,piVar6);
  local_4 = 0;
  iVar4 = (**(code **)(*local_148 + 0x24))();
  piVar6 = extraout_ECX_00;
  if (iVar4 != 0) {
    FUN_00423b10((byte *)s__s__d____Button_collection_is_em_0046887c);
    piVar6 = extraout_ECX_01;
  }
  local_148 = (int *)0x0;
  if (0 < iStack_144) {
    do {
      piVar8 = local_148;
      puStack_130 = &stack0xfffffe94;
      FUN_004342e0(&stack0xfffffe94,(int *)&stack0xfffffeb0);
      FUN_0043af00(&stack0xfffffeac,piVar6);
      pvStack_c._0_1_ = 1;
      if (unaff_EBP == (int *)0x0) break;
      this = operator_new(0x40);
      pvStack_c._0_1_ = 2;
      puStack_130 = this;
      if (this == (undefined1 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        puStack_12c = &stack0xfffffe98;
        piVar6 = unaff_EBP;
        puVar1 = &stack0xfffffe98;
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 4))();
          puVar1 = puStack_12c;
        }
        puStack_12c = puVar1;
        this_00 = FUN_0043aae0(this,param_1,piVar6);
      }
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      bVar2 = FUN_004394b0(this_00);
      if (bVar2) {
        iVar4 = FUN_00439510(this_00,aCStack_114,0x100);
        if (iVar4 == 0) {
          FUN_0043fed5(aCStack_114,0x100,(byte *)s_InputButton_ld_0046884c);
        }
        cVar3 = (**(code **)(*this_00 + 0x48))();
        if (cVar3 == '\0') {
          piVar6 = extraout_ECX_05;
          if (this_00 != (int *)0x0) {
            (**(code **)(*this_00 + 0x1c))();
            piVar6 = extraout_ECX_06;
          }
        }
        else {
          local_140 = (undefined1 *)CONCAT31(local_140._1_3_,uStack_149);
          uVar5 = 0xffffffff;
          pcVar7 = aCStack_114;
          do {
            if (uVar5 == 0) break;
            uVar5 = uVar5 - 1;
            cVar3 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          local_13c = 0;
          uStack_138 = 0;
          uStack_134 = 0;
          FUN_00408620(&local_140,(undefined4 *)aCStack_114,~uVar5 - 1);
          pvStack_c._0_1_ = 3;
          FUN_0041e580(abStack_128,(undefined1 *)&local_140);
          pvStack_c._0_1_ = 4;
          piStack_118 = this_00;
          FUN_004343c0((void *)((int)param_1 + 0x32),
                       *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                        ((int)param_1 + 0x3a),abStack_128);
          pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
          FUN_00408560(abStack_128,'\x01');
          piVar6 = extraout_ECX_07;
          if (local_13c != 0) {
            piVar6 = (int *)(local_13c + -1);
            cVar3 = *(char *)(local_13c + -1);
            if ((cVar3 == '\0') || (cVar3 == -1)) {
              FUN_0043eed0(piVar6);
              piVar6 = extraout_ECX_08;
            }
            else {
              *(char *)piVar6 = cVar3 + -1;
            }
          }
          local_13c = 0;
          uStack_138 = 0;
          uStack_134 = 0;
          piVar8 = local_148;
        }
        pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 8))();
          piVar6 = extraout_ECX_09;
        }
      }
      else {
        FUN_00423b10((byte *)s__s__d____Not_an_input_button_0046885c);
        piVar6 = extraout_ECX_02;
        if (this_00 != (int *)0x0) {
          (**(code **)(*this_00 + 0x1c))();
          piVar6 = extraout_ECX_03;
        }
        pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 8))();
          piVar6 = extraout_ECX_04;
        }
      }
      local_148 = (int *)((int)piVar8 + 1);
    } while ((int)local_148 < iStack_144);
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))();
  }
  ExceptionList = pvStack_14;
  return;
}


