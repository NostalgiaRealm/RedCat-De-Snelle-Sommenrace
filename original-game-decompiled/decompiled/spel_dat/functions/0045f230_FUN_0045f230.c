
/* ==== FUN_0045f230 @ 0045f230 ==== 
 * signature: undefined __fastcall FUN_0045f230(int param_1)
 * body: 0045f230-0045f3c2
 */

void __fastcall FUN_0045f230(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  pcStack_8 = FUN_0049e82a;
  local_c = ExceptionList;
  local_14 = param_1 + 0x68;
  local_4 = 6;
  uStack_3 = 0;
  ExceptionList = &local_c;
  FUN_00462f60(param_1 + 0x78);
  local_4 = 5;
  FUN_0045f820(*(int *)(param_1 + 0x6c),*(int *)(param_1 + 0x70));
  FUN_0048f970(*(LPVOID *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  local_4 = 4;
  FUN_0040b210((void *)(param_1 + 0x54),'\x01');
  piVar4 = *(int **)(param_1 + 0x48);
  _local_4 = CONCAT31(uStack_3,3);
  puVar3 = (undefined4 *)FUN_0045f730((void *)(param_1 + 0x44),&local_14);
  FUN_0045f740((void *)(param_1 + 0x44),&local_10,(int *)*puVar3,piVar4);
  FUN_0048f970(*(LPVOID *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  DAT_0050944c = DAT_0050944c + -1;
  if (DAT_0050944c == 0) {
    FUN_0048f970(DAT_00509448);
    DAT_00509448 = (LPVOID)0x0;
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  ExceptionList = local_c;
  return;
}


