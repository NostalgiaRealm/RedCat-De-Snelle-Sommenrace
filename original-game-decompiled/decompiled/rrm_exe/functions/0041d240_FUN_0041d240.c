
/* ==== FUN_0041d240 @ 0041d240 ==== 
 * signature: undefined __thiscall FUN_0041d240(void * this, undefined4 * param_1)
 * body: 0041d240-0041d3c7
 */

void __thiscall FUN_0041d240(void *this,undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *this_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  bool bVar11;
  int *piVar12;
  undefined4 *puVar13;
  int local_1c;
  undefined4 *local_18;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459b08;
  pvStack_c = ExceptionList;
  piVar12 = &local_1c;
  ExceptionList = &pvStack_c;
  puVar13 = param_1;
  this_00 = (void *)FUN_0041ccc0();
  FUN_0041cd50(this_00,(undefined1 *)piVar12,(int)puVar13);
  DAT_00477454 = '\0';
  local_4 = 0;
  *(code **)(*(int *)this + 0x4d) = FUN_0041ddd0;
  FUN_004262e6((byte *)s__s__d____Navigating_to___s__00466ec8);
  param_1 = (undefined4 *)&DAT_0045b3e4;
  if (local_18 != (undefined4 *)0x0) {
    param_1 = local_18;
  }
  iVar7 = *(int *)(*(int *)this + 0x5e);
  iVar2 = *(int *)(*(int *)this + 0x62);
  if (iVar7 != iVar2) {
    uVar3 = *(uint *)((int)this + 0xc);
    do {
      pbVar9 = &DAT_0045b3e4;
      if (*(byte **)((int)this + 8) != (byte *)0x0) {
        pbVar9 = *(byte **)((int)this + 8);
      }
      uVar4 = *(uint *)(iVar7 + 8);
      uVar6 = uVar4;
      if (uVar3 <= uVar4) {
        uVar6 = uVar3;
      }
      bVar10 = false;
      iVar5 = 0;
      bVar11 = true;
      pbVar8 = *(byte **)(iVar7 + 4);
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        bVar10 = *pbVar8 < *pbVar9;
        bVar11 = *pbVar8 == *pbVar9;
        pbVar8 = pbVar8 + 1;
        pbVar9 = pbVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
      }
      if (((iVar5 == 0) && (uVar3 <= uVar4)) && (uVar4 == uVar3)) {
        (**(code **)(**(int **)(iVar7 + 0x10) + 0x20))(param_1);
        FUN_004262e6((byte *)s__s__d____Waiting_for_completion_00466ea4);
        while (DAT_00477454 == '\0') {
          FUN_0042c10d();
        }
        FUN_004262e6((byte *)s__s__d____Completed_00466e90);
        DAT_00477454 = 0;
        if (local_1c != 0) {
          cVar1 = *(char *)(local_1c + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0044d596((LPVOID)(local_1c + -1));
          }
          else {
            *(char *)(local_1c + -1) = cVar1 + -1;
          }
        }
        ExceptionList = pvStack_10;
        return;
      }
      iVar7 = iVar7 + 0x14;
    } while (iVar7 != iVar2);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_1,&DAT_0045d678);
}


