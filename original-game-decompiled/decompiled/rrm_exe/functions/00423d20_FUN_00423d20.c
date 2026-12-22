
/* ==== FUN_00423d20 @ 00423d20 ==== 
 * signature: undefined4 __fastcall FUN_00423d20(char * param_1)
 * body: 00423d20-00423edd
 */

uint __fastcall FUN_00423d20(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined *puVar7;
  int local_1c;
  undefined1 *local_18;
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459f08;
  local_c = ExceptionList;
  DAT_0047780c = 0;
  DAT_0047780d = 0;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00425430();
  FUN_00425460(puVar2);
  FUN_0041ccc0();
  FUN_0041cd80();
  SetWindowPos(DAT_0047789c,(HWND)0xffffffff,0,0,DAT_00468980,DAT_00468984,0x42);
  UpdateWindow(DAT_0047789c);
  if (*param_1 != '\0') {
    piVar3 = FUN_004434d0(DAT_0047789c,0,0,DAT_00468980,DAT_00468984);
    *(int **)(param_1 + 1) = piVar3;
    if (piVar3 == (int *)0x0) {
      uVar4 = FUN_004262e6((byte *)s__s__d____Error_creating_browser_00467ac4);
      ExceptionList = local_c;
      return uVar4 & 0xffffff00;
    }
  }
  piVar3 = &local_1c;
  puVar7 = &DAT_00477568;
  *(code **)(*(int *)(param_1 + 1) + 0x4d) = FUN_00423af0;
  pvVar5 = (void *)FUN_0041ccc0();
  FUN_0041cd50(pvVar5,(undefined1 *)piVar3,(int)puVar7);
  local_4 = 0;
  FUN_004262e6((byte *)s__s__d____Navigating_to___s__00466ec8);
  if (local_18 == (undefined1 *)0x0) {
    local_18 = &DAT_0045b3e4;
  }
  (**(code **)(**(int **)(param_1 + 1) + 0x14))(local_18);
  FUN_004262e6((byte *)s__s__d____Waiting_for_encyclopedi_00467a94);
  DAT_0047780d = '\0';
  do {
    FUN_0042c10d();
  } while (DAT_0047780d == '\0');
  FUN_004262e6((byte *)s__s__d____Encyclopedia_completed_00467a70);
  uVar6 = *(undefined4 *)(param_1 + 1);
  puVar2 = (undefined4 *)&DAT_00477588;
  pvVar5 = (void *)FUN_0041de10();
  uVar6 = FUN_0041de80(pvVar5,uVar6,puVar2);
  if (local_1c != 0) {
    cVar1 = *(char *)(local_1c + -1);
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      *(char *)(local_1c + -1) = cVar1 + -1;
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar6 = FUN_0044d596((LPVOID)(local_1c + -1));
  }
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


