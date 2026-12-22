
/* ==== FUN_004491e0 @ 004491e0 ==== 
 * signature: undefined __fastcall FUN_004491e0(int param_1)
 * body: 004491e0-004492b2
 */

void __fastcall FUN_004491e0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x30);
  while (iVar4 != 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar4 + 0x10;
    iVar2 = *(int *)(iVar4 + 4);
    if (iVar2 != 0) {
      cVar1 = *(char *)(iVar2 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(iVar2 + -1));
      }
      else {
        *(char *)(iVar2 + -1) = cVar1 + -1;
      }
    }
    *(undefined4 *)(iVar4 + 4) = 0;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    iVar4 = *(int *)(param_1 + 0x30) + -1;
    *(int *)(param_1 + 0x30) = iVar4;
    if ((iVar4 == 0) || (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0xc))) {
      puVar3 = *(undefined4 **)(param_1 + 0x14);
      *(undefined4 **)(param_1 + 0x14) = puVar3 + 1;
      FUN_0048f970((LPVOID)*puVar3);
      if (*(int *)(param_1 + 0x30) == 0) {
        *(undefined4 *)(param_1 + 8) = 0;
        *(undefined4 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = 0;
        FUN_0048f970(*(LPVOID *)(param_1 + 0x28));
      }
      else {
        iVar4 = **(int **)(param_1 + 0x14);
        *(int *)(param_1 + 8) = iVar4;
        *(int *)(param_1 + 0xc) = iVar4 + 0x1000;
        *(int *)(param_1 + 0x10) = iVar4;
        *(int **)(param_1 + 0x14) = *(int **)(param_1 + 0x14);
      }
    }
    iVar4 = *(int *)(param_1 + 0x30);
  }
  return;
}


