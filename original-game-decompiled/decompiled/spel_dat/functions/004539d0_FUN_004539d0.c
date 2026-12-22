
/* ==== FUN_004539d0 @ 004539d0 ==== 
 * signature: undefined4 __thiscall FUN_004539d0(void * this, int param_1, char * param_2)
 * body: 004539d0-00453c70
 */

undefined4 __thiscall FUN_004539d0(void *this,int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  LPCSTR pCVar4;
  uint *puVar5;
  int *piVar6;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint3 uVar8;
  uint3 extraout_var_01;
  undefined4 uVar7;
  uint uVar9;
  int unaff_EDI;
  char *pcVar10;
  int local_44;
  uint local_40;
  undefined1 local_3c [4];
  LPCSTR local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  int iStack_24;
  undefined1 local_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e16e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_00453370();
  pcVar3 = (&PTR_DAT_004bcbb0)[iVar2];
  local_2c = CONCAT31(local_2c._1_3_,(undefined1)param_1);
  FUN_0040b210(&local_2c,'\0');
  uVar9 = 0xffffffff;
  pcVar10 = pcVar3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(&local_2c,(undefined4 *)pcVar3,~uVar9 - 1);
  local_1c[0] = (undefined1)param_1;
  local_4 = 0;
  FUN_0040b210(local_1c,'\0');
  uVar9 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040b260(local_1c,(undefined4 *)param_2,~uVar9 - 1);
  local_4._0_1_ = 1;
  FUN_00454570(local_3c,local_1c,(int)&local_2c);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_0040b210(local_1c,'\x01');
  pcVar3 = local_28;
  if (local_28 == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  iVar2 = __strcmpi(pcVar3,&DAT_004bce58);
  if (iVar2 == 0) {
    pCVar4 = local_38;
    if (local_38 == (LPCSTR)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    puVar5 = FUN_0047f890(pCVar4,&local_44,&local_40,(uint *)0x800,&DAT_00536028,unaff_EDI);
    *(uint **)((int)this + param_1 * 4) = puVar5;
    if (puVar5 == (uint *)0x0) {
      FUN_00483730((byte *)s__s__d____Failed_loading_tga_surf_004bce9c);
      FUN_0040b210(&local_38,'\x01');
      uVar9 = FUN_0040b210(&local_28,'\x01');
      ExceptionList = pcStack_8;
      return uVar9 & 0xffffff00;
    }
  }
  else {
    pCVar4 = local_38;
    if (local_38 == (LPCSTR)0x0) {
      pCVar4 = &DAT_004a054c;
    }
    piVar6 = FUN_00486300(pCVar4,&local_44,(int *)&local_40);
    *(int **)((int)this + param_1 * 4) = piVar6;
    if (piVar6 == (int *)0x0) {
      FUN_00483730((byte *)s__s__d____Failed_loading_pcx_surf_004bcf04);
      uVar8 = extraout_var;
      if (local_34 != 0) {
        cVar1 = *(char *)(local_34 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((LPVOID)(local_34 + -1));
          uVar8 = extraout_var_00;
        }
        else {
          *(char *)(local_34 + -1) = cVar1 + -1;
        }
      }
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      if (iStack_24 != 0) {
        cVar1 = *(char *)(iStack_24 + -1);
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          *(char *)(iStack_24 + -1) = cVar1 + -1;
          ExceptionList = pcStack_8;
          return (uint)uVar8 << 8;
        }
        FUN_0048f970((LPVOID)(iStack_24 + -1));
        uVar8 = extraout_var_01;
      }
      ExceptionList = pcStack_8;
      return (uint)uVar8 << 8;
    }
  }
  uVar7 = FUN_004533b0();
  FUN_0042cd40(*(int **)((int)this + param_1 * 4),uVar7);
  *(int *)((int)this + param_1 * 8 + 0x90) = local_44;
  *(uint *)((int)this + param_1 * 8 + 0x94) = local_40;
  if (local_38 != (LPCSTR)0x0) {
    cVar1 = local_38[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      local_44 = FUN_0048f970(local_38 + -1);
    }
    else {
      local_44 = CONCAT31((int3)((uint)local_44 >> 8),cVar1 + -1);
      local_38[-1] = cVar1 + -1;
    }
  }
  local_38 = (LPCSTR)0x0;
  local_34 = 0;
  local_30 = 0;
  if (local_28 != (char *)0x0) {
    cVar1 = local_28[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      local_44 = FUN_0048f970(local_28 + -1);
    }
    else {
      local_44 = CONCAT31((int3)((uint)local_44 >> 8),cVar1 + -1);
      local_28[-1] = cVar1 + -1;
    }
  }
  ExceptionList = pcStack_8;
  return CONCAT31((int3)((uint)local_44 >> 8),1);
}


