
/* ==== FUN_0041eb20 @ 0041eb20 ==== 
 * signature: uint __thiscall FUN_0041eb20(void * this, uint param_1, void * param_2)
 * body: 0041eb20-0041ece9
 */

uint __thiscall FUN_0041eb20(void *this,uint param_1,void *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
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
  pcStack_8 = FUN_00459c78;
  local_c = ExceptionList;
  if ((int)param_1 < 1) {
    ExceptionList = &local_c;
    uVar4 = FUN_0041e890(this,param_1,param_2);
  }
  else {
    if (((int)param_2 < 3) || (bVar2 = true, 8 < (int)param_2)) {
      bVar2 = false;
    }
    uVar7 = param_1 - 1;
    if ((int)uVar7 < 1) {
      if (*(int *)((int)this + 0x34) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
      }
    }
    uVar4 = param_1;
    ExceptionList = &local_c;
    if (uVar7 != param_1) {
      while (uVar4 = uVar7, bVar2) {
        local_44[0] = param_2._0_1_;
        FUN_00401cf0(local_44,'\0');
        local_4 = 0;
        bVar3 = FUN_0041e7b0(this,uVar4,local_44);
        if (!bVar3) {
LAB_0041ecc0:
          if (local_40 == 0) {
            ExceptionList = local_c;
            return uVar4;
          }
          cVar1 = *(char *)(local_40 + -1);
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            *(char *)(local_40 + -1) = cVar1 + -1;
            ExceptionList = local_c;
            return uVar4;
          }
LAB_0041ecdc:
          FUN_0044d596((LPVOID)(local_40 + -1));
          ExceptionList = local_c;
          return uVar4;
        }
        FUN_0044e295(local_34,0x27,&DAT_00467114);
        iVar5 = FUN_00429719(local_34,(uint *)&DAT_00463650);
        if (iVar5 == 0) {
          if (local_40 == 0) {
            ExceptionList = local_c;
            return uVar4;
          }
          cVar1 = *(char *)(local_40 + -1);
          if ((cVar1 != '\0') && (cVar1 != -1)) {
            *(char *)(local_40 + -1) = cVar1 + -1;
            ExceptionList = local_c;
            return uVar4;
          }
          goto LAB_0041ecdc;
        }
        iVar8 = 0;
        pvVar6 = extraout_ECX;
        if (0 < iVar5) {
          do {
            pvVar6 = (void *)FUN_0042988c(pvVar6,iVar8);
            if (pvVar6 == param_2) goto LAB_0041ecc0;
            iVar8 = iVar8 + 1;
            pvVar6 = param_2;
          } while (iVar8 < iVar5);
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
        uVar7 = uVar4 - 1;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        if ((int)uVar7 < 1) {
          if (*(int *)((int)this + 0x34) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4;
          }
        }
        if (uVar7 == param_1) {
          ExceptionList = local_c;
          return param_1;
        }
      }
    }
  }
  ExceptionList = local_c;
  return uVar4;
}


