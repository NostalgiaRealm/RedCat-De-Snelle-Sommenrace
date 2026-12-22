
/* ==== FUN_00445880 @ 00445880 ==== 
 * signature: uint __thiscall FUN_00445880(void * this, undefined4 param_1, int param_2, uint param_3)
 * body: 00445880-00445a7f
 */

uint __thiscall FUN_00445880(void *this,undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  uint local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0049dd7d;
  local_c = ExceptionList;
  iVar6 = 0;
  local_4 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  while( true ) {
    if ((*(int *)((int)this + 4) == 0) ||
       ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x70) <= local_10)) {
      FUN_00483730((byte *)s___s___Objectname___s__not_found_a_004b8eb0);
      if (param_3 != 0) {
        cVar1 = *(char *)(param_3 - 1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((LPVOID)(param_3 - 1));
        }
        else {
          *(char *)(param_3 - 1) = cVar1 + -1;
        }
      }
      ExceptionList = pcStack_8;
      return 0xffffffff;
    }
    uVar7 = 0;
    iVar3 = param_2;
    uVar5 = param_3;
    if (param_3 != 0) {
      do {
        if (iVar3 == 0) {
          pcVar8 = &DAT_004a054c;
        }
        else {
          FUN_00445df0(&param_1);
          pcVar8 = (char *)(param_2 + uVar7);
          iVar3 = param_2;
          uVar5 = param_3;
        }
        if ('`' < *pcVar8) {
          if ((uVar5 < uVar7) || (iVar3 == 0)) {
            pcVar8 = &DAT_004a054c;
          }
          else {
            FUN_00445df0(&param_1);
            pcVar8 = (char *)(param_2 + uVar7);
            iVar3 = param_2;
            uVar5 = param_3;
          }
          if (*pcVar8 < '{') {
            if ((uVar5 < uVar7) || (iVar3 == 0)) {
              pcVar8 = &DAT_004a054c;
            }
            else {
              FUN_00445df0(&param_1);
              pcVar8 = (char *)(param_2 + uVar7);
              iVar3 = param_2;
              uVar5 = param_3;
            }
            if ((uVar5 < uVar7) || (iVar3 == 0)) {
              pcVar2 = &DAT_004a054c;
            }
            else {
              FUN_00445df0(&param_1);
              pcVar2 = (char *)(param_2 + uVar7);
            }
            *pcVar2 = *pcVar8 + -0x20;
            iVar3 = param_2;
            uVar5 = param_3;
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar5);
    }
    FUN_00447900(*(int *)((int)this + 4) + iVar6);
    FUN_00483530((byte *)s_NAME___s__004b8e74);
    iVar3 = FUN_00447900(*(int *)((int)this + 4) + iVar6);
    pbVar4 = *(byte **)(iVar3 + 4);
    if (pbVar4 == (byte *)0x0) {
      pbVar4 = &DAT_004a054c;
    }
    uVar5 = FUN_004451c0(&param_1,0,param_3,pbVar4,*(uint *)(iVar3 + 8));
    if (uVar5 == 0) break;
    local_10 = local_10 + 1;
    iVar6 = iVar6 + 0x70;
  }
  if (param_2 == 0) {
    ExceptionList = pcStack_8;
    return local_10;
  }
  cVar1 = *(char *)(param_2 + -1);
  if ((cVar1 != '\0') && (cVar1 != -1)) {
    *(char *)(param_2 + -1) = cVar1 + -1;
    ExceptionList = pcStack_8;
    return local_10;
  }
  FUN_0048f970((LPVOID)(param_2 + -1));
  ExceptionList = pcStack_8;
  return local_10;
}


