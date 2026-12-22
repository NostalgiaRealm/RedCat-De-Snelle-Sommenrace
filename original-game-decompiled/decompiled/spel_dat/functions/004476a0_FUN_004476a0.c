
/* ==== FUN_004476a0 @ 004476a0 ==== 
 * signature: undefined __thiscall FUN_004476a0(void * this, void * param_1)
 * body: 004476a0-004478cc
 */

void __thiscall FUN_004476a0(void *this,void *param_1)

{
  char cVar1;
  void *this_00;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint local_20;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049debe;
  pvStack_c = ExceptionList;
  iVar3 = 0;
  local_1c[0] = param_1._0_1_;
  ExceptionList = &pvStack_c;
  FUN_0040b210(local_1c,'\0');
  local_4 = 0;
  FUN_0042b7e0(local_1c,param_1,0,0xffffffff);
  local_20 = 0;
  do {
    if ((*(int *)((int)this + 0x28) == 0) ||
       ((uint)((*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x60) <= local_20)) {
      FUN_00483730((byte *)s___s___Animation___s__not_found_a_004b9310);
      if (local_14 != 0) {
        cVar1 = *(char *)(local_14 - 1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
LAB_004478ae:
          FUN_0048f970((LPVOID)(local_14 - 1));
        }
        else {
          *(char *)(local_14 - 1) = cVar1 + -1;
        }
      }
      ExceptionList = pcStack_8;
      return;
    }
    FUN_00446e90(*(int *)((int)this + 0x28) + iVar3);
    FUN_00483530((byte *)s_NAME___s__004b92c4);
    uVar4 = 0;
    pbVar2 = local_18;
    if (*(int *)((int)param_1 + 8) != 0) {
      do {
        if ((local_14 < uVar4) || (pbVar2 == (byte *)0x0)) {
          pbVar5 = &DAT_004a054c;
        }
        else {
          FUN_00445df0(local_1c);
          pbVar5 = local_18 + uVar4;
          pbVar2 = local_18;
        }
        if ('`' < (char)*pbVar5) {
          if ((local_14 < uVar4) || (pbVar2 == (byte *)0x0)) {
            pbVar5 = &DAT_004a054c;
          }
          else {
            FUN_00445df0(local_1c);
            pbVar5 = local_18 + uVar4;
            pbVar2 = local_18;
          }
          if ((char)*pbVar5 < '{') {
            if ((local_14 < uVar4) || (pbVar2 == (byte *)0x0)) {
              pbVar5 = &DAT_004a054c;
            }
            else {
              FUN_00445df0(local_1c);
              pbVar5 = local_18 + uVar4;
              pbVar2 = local_18;
            }
            if ((local_14 < uVar4) || (pbVar2 == (byte *)0x0)) {
              pbVar2 = &DAT_004a054c;
            }
            else {
              FUN_00445df0(local_1c);
              pbVar2 = local_18 + uVar4;
            }
            *pbVar2 = *pbVar5 - 0x20;
            pbVar2 = local_18;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)param_1 + 8));
    }
    this_00 = (void *)FUN_00446e90(*(int *)((int)this + 0x28) + iVar3);
    pbVar2 = local_18;
    if (local_18 == (byte *)0x0) {
      pbVar2 = &DAT_004a054c;
    }
    uVar4 = FUN_004451c0(this_00,0,*(uint *)((int)this_00 + 8),pbVar2,local_14);
    if (uVar4 == 0) {
      FUN_00483530((byte *)s_Adding_004b92d0);
      (**(code **)(*(int *)this + 4))(local_20);
      if (local_14 == 0) {
        ExceptionList = pcStack_8;
        return;
      }
      cVar1 = *(char *)(local_14 - 1);
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        *(char *)(local_14 - 1) = cVar1 + -1;
        ExceptionList = pcStack_8;
        return;
      }
      goto LAB_004478ae;
    }
    local_20 = local_20 + 1;
    iVar3 = iVar3 + 0x60;
  } while( true );
}


