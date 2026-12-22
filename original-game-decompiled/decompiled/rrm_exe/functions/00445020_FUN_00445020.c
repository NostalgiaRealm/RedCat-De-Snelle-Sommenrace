
/* ==== FUN_00445020 @ 00445020 ==== 
 * signature: int * __thiscall FUN_00445020(void * this, undefined4 param_1, char * param_2, char * param_3, char * param_4, char * param_5)
 * body: 00445020-0044539b
 */

int * __thiscall
FUN_00445020(void *this,undefined4 param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  LPCSTR pCVar6;
  uint uVar7;
  CHAR *pCVar8;
  int *piVar9;
  void *pvVar10;
  CHAR *pCVar11;
  char *pcVar12;
  undefined1 local_13d;
  int *local_13c;
  int *local_138;
  undefined1 auStack_134 [4];
  char *pcStack_130;
  undefined1 local_124 [16];
  void *local_114;
  CHAR aCStack_110 [260];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045a481;
  pvStack_c = ExceptionList;
  local_13c = (int *)&stack0xfffffeac;
  ExceptionList = &pvStack_c;
  local_114 = this;
  FUN_00444cc0(this,param_1,(int *)0x0);
  puVar1 = (undefined1 *)((int)this + 0x44);
  local_4 = 0;
  *puVar1 = local_13d;
  FUN_00401cf0(puVar1,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = param_5;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00401d40(puVar1,(undefined4 *)param_5,~uVar7 - 1);
  puVar1 = (undefined1 *)((int)this + 0x54);
  local_4._0_1_ = 1;
  *puVar1 = local_13d;
  FUN_00401cf0(puVar1,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = param_3;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00401d40(puVar1,(undefined4 *)param_3,~uVar7 - 1);
  puVar1 = (undefined1 *)((int)this + 100);
  local_4._0_1_ = 2;
  *puVar1 = local_13d;
  FUN_00401cf0(puVar1,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = param_4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00401d40(puVar1,(undefined4 *)param_4,~uVar7 - 1);
  iVar3 = *(int *)((int)this + 0x38);
  local_124[0] = local_13d;
  local_4._0_1_ = 3;
  *(undefined ***)this = &PTR_FUN_0045c2f0;
  FUN_00401cf0(local_124,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00401d40(local_124,(undefined4 *)param_2,~uVar7 - 1);
  pvVar10 = *(void **)(iVar3 + 0x76);
  local_4._0_1_ = 4;
  if (pvVar10 != *(void **)(iVar3 + 0x7a)) {
    do {
      uVar7 = FUN_004045f0(pvVar10,(int)local_124);
      if (uVar7 == 0) {
        piVar9 = *(int **)((int)pvVar10 + 0x10);
        local_4._0_1_ = 3;
        local_138 = piVar9;
        FUN_00401cf0(local_124,'\x01');
        (**(code **)(*piVar9 + 0x4c))();
        piVar4 = FUN_00444ba0(piVar9 + 1,(int *)&local_13c);
        local_4._0_1_ = 5;
        FUN_0041f390((int *)((int)this + 4),(int *)*piVar4);
        local_4._0_1_ = 3;
        if (local_13c != (int *)0x0) {
          (**(code **)(*local_13c + 8))();
        }
        piVar4 = FUN_00444ba0(piVar9 + 0xf,(int *)&local_13c);
        piVar4 = (int *)*piVar4;
        local_4 = CONCAT31(local_4._1_3_,6);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
        if (*(int **)((int)this + 0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x3c) + 8))();
        }
        *(int **)((int)this + 0x3c) = piVar4;
        local_4 = CONCAT31(local_4._1_3_,3);
        if (local_13c != (int *)0x0) {
          (**(code **)(*local_13c + 8))();
        }
        FUN_004457c0(this,(int)piVar9);
        if (*(int *)((int)this + 0x4c) == 0) {
          FUN_00444de0(this,aCStack_110,0x104);
          uVar7 = 0xffffffff;
          pcVar12 = aCStack_110;
          goto code_r0x00445257;
        }
        pCVar6 = *(LPCSTR *)((int)this + 0x48);
        if (pCVar6 == (LPCSTR)0x0) {
          pCVar6 = "";
        }
        FUN_00444ea0(this,pCVar6);
        goto LAB_004452ad;
      }
      pvVar10 = (void *)((int)pvVar10 + 0x14);
    } while (pvVar10 != *(void **)(iVar3 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_13d,&DAT_0045d678);
  while( true ) {
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
    if (cVar2 == '\0') break;
code_r0x00445257:
    if (uVar7 == 0) break;
  }
  piVar4 = (int *)(~uVar7 - 1);
  local_13c = piVar4;
  uVar5 = FUN_00401de0((void *)((int)this + 0x44),(uint)piVar4,'\x01');
  if ((char)uVar5 != '\0') {
    pCVar8 = aCStack_110;
    pCVar11 = *(CHAR **)((int)this + 0x48);
    for (uVar7 = (uint)piVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar11 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar11 = pCVar11 + 4;
    }
    for (uVar7 = (uint)piVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar11 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCVar11 = pCVar11 + 1;
    }
    FUN_00402700((void *)((int)this + 0x44),(int)piVar4);
    piVar9 = local_138;
  }
LAB_004452ad:
  auStack_134[0] = local_13d;
  FUN_00401cf0(auStack_134,'\0');
  uVar7 = 0xffffffff;
  pcVar12 = param_2;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  piVar4 = (int *)(~uVar7 - 1);
  local_13c = piVar4;
  uVar5 = FUN_00401de0(auStack_134,(uint)piVar4,'\x01');
  if ((char)uVar5 != '\0') {
    for (uVar7 = (uint)piVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcStack_130 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcStack_130 = pcStack_130 + 4;
    }
    for (uVar7 = (uint)piVar4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcStack_130 = *param_2;
      param_2 = param_2 + 1;
      pcStack_130 = pcStack_130 + 1;
    }
    FUN_00402700(auStack_134,(int)piVar4);
    piVar9 = local_138;
  }
  pvVar10 = *(void **)(iVar3 + 0x76);
  local_4._0_1_ = 7;
  if (pvVar10 != *(void **)(iVar3 + 0x7a)) {
    do {
      uVar7 = FUN_004045f0(pvVar10,(int)auStack_134);
      if (uVar7 == 0) {
        *(void **)((int)pvVar10 + 0x10) = this;
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_00401cf0(auStack_134,'\x01');
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0x1c))();
        }
        FUN_00445950(this);
        ExceptionList = pvStack_c;
        return this;
      }
      pvVar10 = (void *)((int)pvVar10 + 0x14);
    } while (pvVar10 != *(void **)(iVar3 + 0x7a));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_13d,&DAT_0045d678);
}


