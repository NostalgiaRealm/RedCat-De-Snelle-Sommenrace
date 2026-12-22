
/* ==== FUN_0041e890 @ 0041e890 ==== 
 * signature: uint __thiscall FUN_0041e890(void * this, uint param_1, void * param_2)
 * body: 0041e890-0041eb10
 */

uint __thiscall FUN_0041e890(void *this,uint param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  void *extraout_ECX;
  uint uVar7;
  int iVar8;
  undefined1 local_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  byte local_34 [40];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459c58;
  local_c = ExceptionList;
  if ((int)param_1 < 0) {
    param_1 = 0;
  }
  if (((int)param_2 < 3) || (bVar2 = true, 8 < (int)param_2)) {
    bVar2 = false;
  }
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d____Groep__d_004673f0);
  uVar7 = param_1 + 1;
  if (*(int *)((int)this + 0x34) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
  }
  if (uVar6 < uVar7) {
    uVar7 = 1;
  }
  FUN_004262e6((byte *)s__s__d____walk____d__a_Current_____004673cc);
  if (uVar7 != param_1) {
    do {
      if (param_1 == 0) {
        param_1 = 1;
      }
      if (!bVar2) {
        ExceptionList = local_c;
        return uVar7;
      }
      FUN_004262e6((byte *)s__s__d____Valid_group_004673b4);
      local_44[0] = (undefined1)param_1;
      FUN_00401cf0(local_44,'\0');
      local_4 = 0;
      bVar3 = FUN_0041e7b0(this,uVar7,local_44);
      if (!bVar3) {
        FUN_004262e6((byte *)s__s__d____No_group_attribute_0046732c);
LAB_0041eae7:
        if (local_40 == 0) {
          ExceptionList = local_c;
          return uVar7;
        }
        cVar1 = *(char *)(local_40 + -1);
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          *(char *)(local_40 + -1) = cVar1 + -1;
          ExceptionList = local_c;
          return uVar7;
        }
LAB_0041eb03:
        FUN_0044d596((LPVOID)(local_40 + -1));
        ExceptionList = local_c;
        return uVar7;
      }
      FUN_004262e6((byte *)s__s__d____Paragraph__d__Group__d__00467384);
      FUN_0044e295(local_34,0x27,&DAT_00467114);
      iVar4 = FUN_00429719(local_34,(uint *)&DAT_00463650);
      if (iVar4 == 0) {
        if (local_40 == 0) {
          ExceptionList = local_c;
          return uVar7;
        }
        cVar1 = *(char *)(local_40 + -1);
        if ((cVar1 != '\0') && (cVar1 != -1)) {
          *(char *)(local_40 + -1) = cVar1 + -1;
          ExceptionList = local_c;
          return uVar7;
        }
        goto LAB_0041eb03;
      }
      iVar8 = 0;
      pvVar5 = extraout_ECX;
      if (0 < iVar4) {
        do {
          pvVar5 = (void *)FUN_0042988c(pvVar5,iVar8);
          if (pvVar5 == param_2) goto LAB_0041eae7;
          iVar8 = iVar8 + 1;
          pvVar5 = param_2;
        } while (iVar8 < iVar4);
      }
      local_4 = 0xffffffff;
      if (local_40 != 0) {
        cVar1 = *(char *)(local_40 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596((LPVOID)(local_40 + -1));
        }
        else {
          *(char *)(local_40 + -1) = cVar1 + -1;
        }
      }
      uVar7 = uVar7 + 1;
      local_40 = 0;
      local_3c = 0;
      local_38 = 0;
      if (*(int *)((int)this + 0x34) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
      }
      if (uVar6 < uVar7) {
        uVar7 = 1;
      }
    } while (uVar7 != param_1);
  }
  FUN_004262e6((byte *)s__s__d____No_next_para_for_group___0046734c);
  ExceptionList = local_c;
  return param_1;
}


