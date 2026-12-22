
/* ==== FUN_00432720 @ 00432720 ==== 
 * signature: undefined __fastcall FUN_00432720(undefined4 * param_1)
 * body: 00432720-00432801
 */

void __fastcall FUN_00432720(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044a4d8;
  pvStack_c = ExceptionList;
  iVar2 = param_1[0x1a];
  ExceptionList = &pvStack_c;
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      ExceptionList = &pvStack_c;
      FUN_0043eed0((char *)(iVar2 + -1));
    }
    else {
      ExceptionList = &pvStack_c;
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  iVar2 = param_1[0x16];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0043eed0((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  iVar2 = param_1[0x12];
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0043eed0((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  local_4 = 0;
  if (param_1 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0xf;
  }
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  local_4 = 0xffffffff;
  FUN_00438c10(param_1);
  ExceptionList = pvStack_c;
  return;
}


