
/* ==== FUN_00432320 @ 00432320 ==== 
 * signature: int * __thiscall FUN_00432320(void * this, undefined4 param_1, char * param_2, char * param_3, char * param_4, char * param_5)
 * body: 00432320-0043269b
 */

int * __thiscall
FUN_00432320(void *this,undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  LPCSTR pCVar7;
  uint uVar8;
  CHAR *pCVar9;
  int *piVar10;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar11;
  CHAR *pCVar12;
  char *pcVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13d;
  int *local_13c;
  int *local_138;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_134 [4];
  char *pcStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_124 [16];
  void *local_114;
  CHAR aCStack_110 [260];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a4a1;
  pvStack_c = ExceptionList;
  local_13c = (int *)&stack0xfffffeac;
  ExceptionList = &pvStack_c;
  local_114 = this;
  FUN_0043a2c0(this,param_1,(int *)0x0);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           ((int)this + 0x44);
  local_4 = 0;
  *pbVar1 = local_13d;
  FUN_00408560(pbVar1,'\0');
  uVar8 = 0xffffffff;
  pcVar13 = param_5;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  FUN_00408620(pbVar1,(undefined4 *)param_5,~uVar8 - 1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           ((int)this + 0x54);
  local_4._0_1_ = 1;
  *pbVar1 = local_13d;
  FUN_00408560(pbVar1,'\0');
  uVar8 = 0xffffffff;
  pcVar13 = param_3;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  FUN_00408620(pbVar1,(undefined4 *)param_3,~uVar8 - 1);
  pbVar1 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
           ((int)this + 100);
  local_4._0_1_ = 2;
  *pbVar1 = local_13d;
  FUN_00408560(pbVar1,'\0');
  uVar8 = 0xffffffff;
  pcVar13 = param_4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  FUN_00408620(pbVar1,(undefined4 *)param_4,~uVar8 - 1);
  iVar3 = *(int *)((int)this + 0x38);
  local_124[0] = local_13d;
  local_4._0_1_ = 3;
  *(undefined ***)this = &PTR_FUN_0044cc60;
  FUN_00408560(local_124,'\0');
  uVar8 = 0xffffffff;
  pcVar13 = param_2;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  FUN_00408620(local_124,(undefined4 *)param_2,~uVar8 - 1);
  pbVar11 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x76);
  local_4._0_1_ = 4;
  if (pbVar11 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x7a)
     ) {
    do {
      iVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
                        (pbVar11,local_124);
      if (iVar4 == 0) {
        piVar10 = *(int **)(pbVar11 + 0x10);
        local_4._0_1_ = 3;
        local_138 = piVar10;
        FUN_00408560(local_124,'\x01');
        (**(code **)(*piVar10 + 0x4c))();
        piVar5 = FUN_00432a30(piVar10 + 1,(int *)&local_13c);
        local_4._0_1_ = 5;
        FUN_0041b740((int *)((int)this + 4),(int *)*piVar5);
        local_4._0_1_ = 3;
        if (local_13c != (int *)0x0) {
          (**(code **)(*local_13c + 8))();
        }
        piVar5 = FUN_00432a30(piVar10 + 0xf,(int *)&local_13c);
        piVar5 = (int *)*piVar5;
        local_4 = CONCAT31(local_4._1_3_,6);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
        }
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 8))();
        }
        *(int **)((int)this + 0x3c) = piVar5;
        local_4 = CONCAT31(local_4._1_3_,3);
        if (local_13c != (int *)0x0) {
          (**(code **)(*local_13c + 8))();
        }
        FUN_00438c60(this,(int)piVar10);
        if (*(int *)((int)this + 0x4c) == 0) {
          FUN_0043a380(this,aCStack_110,0x104);
          uVar8 = 0xffffffff;
          pcVar13 = aCStack_110;
          goto code_r0x00432557;
        }
        pCVar7 = *(LPCSTR *)((int)this + 0x48);
        if (pCVar7 == (LPCSTR)0x0) {
          pCVar7 = "";
        }
        FUN_0043a440(this,pCVar7);
        goto LAB_004325ad;
      }
      pbVar11 = pbVar11 + 0x14;
    } while (pbVar11 !=
             *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_13d,&DAT_0044e340);
  while( true ) {
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    if (cVar2 == '\0') break;
code_r0x00432557:
    if (uVar8 == 0) break;
  }
  piVar5 = (int *)(~uVar8 - 1);
  local_13c = piVar5;
  uVar6 = FUN_004086e0((void *)((int)this + 0x44),(uint)piVar5,'\x01');
  if ((char)uVar6 != '\0') {
    pCVar9 = aCStack_110;
    pCVar12 = *(CHAR **)((int)this + 0x48);
    for (uVar8 = (uint)piVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pCVar12 = *(undefined4 *)pCVar9;
      pCVar9 = pCVar9 + 4;
      pCVar12 = pCVar12 + 4;
    }
    for (uVar8 = (uint)piVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pCVar12 = *pCVar9;
      pCVar9 = pCVar9 + 1;
      pCVar12 = pCVar12 + 1;
    }
    FUN_00408690((void *)((int)this + 0x44),(int)piVar5);
    piVar10 = local_138;
  }
LAB_004325ad:
  abStack_134[0] = local_13d;
  FUN_00408560(abStack_134,'\0');
  uVar8 = 0xffffffff;
  pcVar13 = param_2;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar2 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar2 != '\0');
  piVar5 = (int *)(~uVar8 - 1);
  local_13c = piVar5;
  uVar6 = FUN_004086e0(abStack_134,(uint)piVar5,'\x01');
  if ((char)uVar6 != '\0') {
    for (uVar8 = (uint)piVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcStack_130 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcStack_130 = pcStack_130 + 4;
    }
    for (uVar8 = (uint)piVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcStack_130 = *param_2;
      param_2 = param_2 + 1;
      pcStack_130 = pcStack_130 + 1;
    }
    FUN_00408690(abStack_134,(int)piVar5);
    piVar10 = local_138;
  }
  pbVar11 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x76);
  local_4._0_1_ = 7;
  if (pbVar11 != *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x7a)
     ) {
    do {
      iVar4 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::compare
                        (pbVar11,abStack_134);
      if (iVar4 == 0) {
        *(void **)(pbVar11 + 0x10) = this;
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00408560(abStack_134,'\x01');
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0x1c))();
        }
        FUN_00438df0(this);
        ExceptionList = pvStack_c;
        return this;
      }
      pbVar11 = pbVar11 + 0x14;
    } while (pbVar11 !=
             *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(iVar3 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_13d,&DAT_0044e340);
}


