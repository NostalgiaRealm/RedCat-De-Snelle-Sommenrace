
/* ==== FUN_004331b0 @ 004331b0 ==== 
 * signature: undefined __fastcall FUN_004331b0(undefined1 * param_1)
 * body: 004331b0-00433443
 */

void __fastcall FUN_004331b0(undefined1 *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  int *this;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  uint uVar5;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *piVar6;
  int *extraout_ECX_06;
  int *unaff_EBX;
  int *unaff_EBP;
  char *pcVar7;
  int *piVar8;
  int *local_14c;
  int iStack_148;
  undefined1 *local_144;
  undefined1 local_140 [4];
  undefined1 *local_13c;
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
  pcStack_8 = FUN_0044a62a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_13c = param_1;
  FUN_004330d0((int)param_1);
  local_144 = &stack0xfffffe98;
  piVar6 = extraout_ECX;
  FUN_00433f20(param_1,(int *)&stack0xfffffe98);
  FUN_0043ace0((LPCSTR)&local_14c,piVar6);
  local_4 = 0;
  iVar3 = (**(code **)(*local_14c + 0x24))();
  piVar6 = extraout_ECX_00;
  if (iVar3 != 0) {
    FUN_00423b10((byte *)s__s__d____Image_collection_is_emp_0046890c);
    piVar6 = extraout_ECX_01;
  }
  local_14c = (int *)0x0;
  if (0 < iStack_148) {
    do {
      piVar8 = local_14c;
      puStack_130 = &stack0xfffffe90;
      FUN_004342e0(&stack0xfffffe90,(int *)&stack0xfffffeac);
      FUN_0043af00(&stack0xfffffea8,piVar6);
      pvStack_c._0_1_ = 1;
      if (unaff_EBP == (int *)0x0) break;
      puVar4 = operator_new(0x44);
      pvStack_c._0_1_ = 2;
      puStack_130 = puVar4;
      if (puVar4 == (undefined1 *)0x0) {
        this = (int *)0x0;
      }
      else {
        puStack_12c = &stack0xfffffe94;
        piVar6 = unaff_EBP;
        puVar1 = &stack0xfffffe94;
        if (unaff_EBP != (int *)0x0) {
          (**(code **)(*unaff_EBP + 4))();
          puVar1 = puStack_12c;
        }
        puStack_12c = puVar1;
        this = FUN_0043a2c0(puVar4,param_1,piVar6);
      }
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      iVar3 = FUN_00439510(this,aCStack_114,0x100);
      if (iVar3 == 0) {
        FUN_0043fed5(aCStack_114,0x100,(byte *)s_Image_ld_00468900);
      }
      FUN_00423b10((byte *)s_Adding_button__s_004688ec);
      cVar2 = (**(code **)(*this + 0x48))();
      if (cVar2 == '\0') {
        piVar6 = extraout_ECX_02;
        if (this != (int *)0x0) {
          (**(code **)(*this + 0x1c))();
          piVar6 = extraout_ECX_03;
        }
      }
      else {
        FUN_00423b10((byte *)s_Events_connected_for__s_004688d0);
        uVar5 = 0xffffffff;
        pcVar7 = aCStack_114;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar2 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        local_13c = (undefined1 *)0x0;
        uStack_138 = 0;
        uStack_134 = 0;
        FUN_00408620(local_140,(undefined4 *)aCStack_114,~uVar5 - 1);
        puVar1 = local_144;
        pvStack_c._0_1_ = 3;
        puVar4 = local_144 + 0x72;
        FUN_0041e580(abStack_128,local_140);
        pvStack_c._0_1_ = 4;
        piStack_118 = this;
        FUN_00434780(puVar4,*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                             (puVar1 + 0x7a),abStack_128);
        pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
        FUN_00408560(abStack_128,'\x01');
        piVar6 = extraout_ECX_04;
        if (local_13c != (undefined1 *)0x0) {
          piVar6 = (int *)((int)local_13c + -1);
          cVar2 = *(char *)((int)local_13c + -1);
          if ((cVar2 == '\0') || (cVar2 == -1)) {
            FUN_0043eed0(piVar6);
            piVar6 = extraout_ECX_05;
          }
          else {
            *(char *)piVar6 = cVar2 + -1;
          }
        }
        local_13c = (undefined1 *)0x0;
        uStack_138 = 0;
        uStack_134 = 0;
        piVar8 = local_14c;
      }
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 8))();
        piVar6 = extraout_ECX_06;
      }
      local_14c = (int *)((int)piVar8 + 1);
      param_1 = local_144;
    } while ((int)local_14c < iStack_148);
  }
  pvStack_c = (void *)0xffffffff;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 8))();
  }
  ExceptionList = pvStack_14;
  return;
}


