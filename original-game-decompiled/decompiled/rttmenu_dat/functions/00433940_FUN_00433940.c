
/* ==== FUN_00433940 @ 00433940 ==== 
 * signature: undefined __fastcall FUN_00433940(undefined1 * param_1)
 * body: 00433940-00433bb2
 */

void __fastcall FUN_00433940(undefined1 *param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  uint uVar6;
  LPSTR pCVar7;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  LPSTR pCVar8;
  int iStack_50;
  int *piStack_4c;
  undefined1 *local_48;
  int *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined1 auStack_38 [4];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> abStack_28 [16];
  int *piStack_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a6bb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  FUN_00433850((int)param_1);
  local_48 = &stack0xffffff98;
  piVar5 = extraout_ECX;
  FUN_00433f20(param_1,(int *)&stack0xffffff98);
  FUN_0043ace0((LPCSTR)&local_44,piVar5);
  local_4 = 0;
  iVar3 = (**(code **)(*local_44 + 0x24))();
  piVar5 = extraout_ECX_00;
  if (iVar3 != 0) {
    FUN_00423b10((byte *)s__s__d____Links_collection_is_emp_00468a74);
    piVar5 = extraout_ECX_01;
  }
  iStack_50 = 0;
  if (0 < (int)local_44) {
    do {
      local_40 = &stack0xffffff90;
      FUN_004342e0(&stack0xffffff90,(int *)&piStack_4c);
      FUN_0043af00(&stack0xffffffac,piVar5);
      pvStack_c._0_1_ = 1;
      if (unaff_EBX == (int *)0x0) break;
      puVar4 = operator_new(0x40);
      pvStack_c._0_1_ = 2;
      local_40 = puVar4;
      if (puVar4 == (undefined1 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        local_3c = &stack0xffffff94;
        piVar5 = unaff_EBX;
        puVar2 = &stack0xffffff94;
        if (unaff_EBX != (int *)0x0) {
          (**(code **)(*unaff_EBX + 4))();
          puVar2 = local_3c;
        }
        local_3c = puVar2;
        piVar5 = FUN_0043b1a0(puVar4,param_1,piVar5);
      }
      pvStack_c._0_1_ = 1;
      uVar6 = FUN_00439610((int)piVar5);
      if (uVar6 == 0) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x1c))();
        }
      }
      else {
        pCVar7 = operator_new(uVar6);
        if (pCVar7 == (LPSTR)0x0) {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x1c))();
          }
        }
        else {
          FUN_00439690(piVar5,pCVar7,uVar6);
          FUN_00423b10((byte *)s__s__d____Adding__s_00468a60);
          uVar6 = 0xffffffff;
          pCVar8 = pCVar7;
          do {
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
            cVar1 = *pCVar8;
            pCVar8 = pCVar8 + 1;
          } while (cVar1 != '\0');
          auStack_38[0] = (undefined1)((uint)unaff_EBP >> 0x18);
          iStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          FUN_00408620(auStack_38,(undefined4 *)pCVar7,~uVar6 - 1);
          puVar2 = local_48;
          pvStack_c._0_1_ = 3;
          puVar4 = local_48 + 0x52;
          FUN_0041e580(abStack_28,auStack_38);
          pvStack_c._0_1_ = 4;
          piStack_18 = piVar5;
          FUN_004345a0(puVar4,*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                               (puVar2 + 0x5a),abStack_28);
          pvStack_c._0_1_ = 3;
          FUN_00408560(abStack_28,'\x01');
          pvStack_c._0_1_ = 1;
          if (iStack_34 != 0) {
            cVar1 = *(char *)(iStack_34 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_0043eed0((char *)(iStack_34 + -1));
            }
            else {
              *(char *)(iStack_34 + -1) = cVar1 + -1;
            }
          }
          iStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0;
          (**(code **)(*piVar5 + 0x48))();
          FUN_0043eed0(pCVar7);
        }
      }
      pvStack_c = (void *)((uint)pvStack_c._1_3_ << 8);
      if (unaff_EBX != (int *)0x0) {
        (**(code **)(*unaff_EBX + 8))();
      }
      iStack_50 = iStack_50 + 1;
      piVar5 = local_44;
      param_1 = local_48;
    } while (iStack_50 < (int)local_44);
  }
  pvStack_c = (void *)0xffffffff;
  if (piStack_4c != (int *)0x0) {
    (**(code **)(*piStack_4c + 8))();
  }
  ExceptionList = pvStack_14;
  return;
}


