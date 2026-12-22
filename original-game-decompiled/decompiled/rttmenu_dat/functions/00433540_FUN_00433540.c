
/* ==== FUN_00433540 @ 00433540 ==== 
 * signature: undefined __fastcall FUN_00433540(undefined1 * param_1)
 * body: 00433540-00433844
 */

/* WARNING: Removing unreachable block (ram,0x0043380d) */

void __fastcall FUN_00433540(undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *this;
  int *piVar4;
  int iVar5;
  int *extraout_ECX;
  int *extraout_ECX_00;
  uint uVar6;
  int *unaff_EBX;
  char *pcVar7;
  int *piStack_14c;
  undefined1 uStack_145;
  int *local_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 *puStack_134;
  undefined1 *puStack_130;
  undefined1 *local_12c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_128 [16];
  int *piStack_118;
  CHAR aCStack_114 [256];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a67a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_12c = param_1;
  FUN_00423b10((byte *)s_FX__s__d____Removing_paragraphs_00468a28);
  FUN_00433450((int)param_1);
  FUN_00423b10((byte *)s_FX__s__d____Getting_paragraph_co_004689fc);
  piVar4 = extraout_ECX;
  FUN_00433f20(param_1,(int *)&stack0xfffffe98);
  FUN_0043ace0((LPCSTR)&local_144,piVar4);
  local_4 = 0;
  iVar3 = (**(code **)(*local_144 + 0x24))();
  if (iVar3 != 0) {
    FUN_00423b10((byte *)s_FX__s__d____Paragraph_collection_004689cc);
  }
  FUN_00423b10((byte *)s_FX__s__d____Paragraph_collection_004689a0);
  iVar3 = 0;
  piVar4 = extraout_ECX_00;
  if (0 < (int)&stack0xfffffe98) {
    do {
      puStack_130 = &stack0xfffffe90;
      FUN_004342e0(&stack0xfffffe90,(int *)&piStack_14c);
      FUN_0043af00(&stack0xfffffeac,piVar4);
      pvStack_c._0_1_ = 1;
      if (unaff_EBX == (int *)0x0) {
        FUN_00423b10((byte *)s_FX__s__d____Paragraph_is_null_00468934);
        break;
      }
      this = operator_new(0x40);
      pvStack_c._0_1_ = 2;
      puStack_130 = this;
      if (this == (undefined1 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        local_12c = &stack0xfffffe94;
        piVar4 = unaff_EBX;
        puVar2 = &stack0xfffffe94;
        if (unaff_EBX != (int *)0x0) {
          (**(code **)(*unaff_EBX + 4))();
          puVar2 = local_12c;
        }
        local_12c = puVar2;
        piVar4 = FUN_004399a0(this,param_1,piVar4);
      }
      pvStack_c._0_1_ = 1;
      iVar5 = FUN_00439510(piVar4,aCStack_114,0x100);
      if (iVar5 == 0) {
        FUN_00423b10((byte *)s_FX__s__d____No_name_for_paragrap_00468978);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x1c))();
        }
      }
      else {
        local_144 = (int *)CONCAT31(local_144._1_3_,uStack_145);
        uVar6 = 0xffffffff;
        iStack_140 = 0;
        pcVar7 = aCStack_114;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        uStack_13c = 0;
        uStack_138 = 0;
        FUN_00408620(&local_144,(undefined4 *)aCStack_114,~uVar6 - 1);
        pvStack_c._0_1_ = 3;
        FUN_0041e580(abStack_128,(undefined1 *)&local_144);
        pvStack_c._0_1_ = 4;
        piStack_118 = piVar4;
        FUN_00434990(param_1 + 0x92,
                     *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                      (param_1 + 0x9a),abStack_128);
        pvStack_c._0_1_ = 3;
        FUN_00408560(abStack_128,'\x01');
        pvStack_c._0_1_ = 1;
        if (iStack_140 != 0) {
          cVar1 = *(char *)(iStack_140 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0043eed0((char *)(iStack_140 + -1));
          }
          else {
            *(char *)(iStack_140 + -1) = cVar1 + -1;
          }
        }
        iStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        FUN_00423b10((byte *)s_FX__s__d____Adding_paragraph___s_00468954);
        param_1 = puStack_134;
      }
      pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
      if (unaff_EBX != (int *)0x0) {
        (**(code **)(*unaff_EBX + 8))();
      }
      iVar3 = iVar3 + 1;
      piVar4 = (int *)&stack0xfffffe98;
    } while (iVar3 < (int)&stack0xfffffe98);
  }
  pvStack_c = (void *)0xffffffff;
  if (piStack_14c != (int *)0x0) {
    (**(code **)(*piStack_14c + 8))();
  }
  ExceptionList = pvStack_14;
  return;
}


