
/* ==== FUN_00447387 @ 00447387 ==== 
 * signature: undefined __fastcall FUN_00447387(int param_1)
 * body: 00447387-0044738f
 */

void __fastcall FUN_00447387(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_00483530((byte *)s___s_Handle_current_animation_lin_004b91b0);
  if (*(int *)(param_1 + 0x60) != 0) {
    iVar3 = *(int *)(param_1 + 0x28);
    iVar4 = 100;
    iVar2 = FUN_004478d0(param_1);
    FUN_00446b50((void *)(iVar2 * 0x60 + iVar3),iVar4);
    iVar3 = *(int *)(param_1 + 0x28);
    iVar2 = FUN_004478d0(param_1);
    iVar3 = FUN_00446e30(iVar2 * 0x60 + iVar3);
    if (iVar3 != -1) {
      iVar3 = *(int *)(param_1 + 0x28);
      iVar2 = FUN_004478d0(param_1);
      iVar3 = FUN_00446e30(iVar2 * 0x60 + iVar3);
      if (iVar3 == 0) {
        iVar2 = *(int *)(param_1 + 0x40) + 4;
        iVar3 = *(int *)(param_1 + 0x60) + -1;
        *(int *)(param_1 + 0x40) = iVar2;
        *(int *)(param_1 + 0x60) = iVar3;
        if ((iVar3 == 0) || (iVar2 == *(int *)(param_1 + 0x3c))) {
          puVar1 = *(undefined4 **)(param_1 + 0x44);
          *(undefined4 **)(param_1 + 0x44) = puVar1 + 1;
          FUN_0048f970((LPVOID)*puVar1);
          if (*(int *)(param_1 + 0x60) == 0) {
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 0;
            *(undefined4 *)(param_1 + 0x40) = 0;
            *(undefined4 *)(param_1 + 0x44) = 0;
            *(undefined4 *)(param_1 + 0x48) = 0;
            *(undefined4 *)(param_1 + 0x4c) = 0;
            *(undefined4 *)(param_1 + 0x50) = 0;
            *(undefined4 *)(param_1 + 0x54) = 0;
            FUN_0048f970(*(LPVOID *)(param_1 + 0x58));
          }
          else {
            iVar3 = **(int **)(param_1 + 0x44);
            *(int *)(param_1 + 0x38) = iVar3;
            *(int *)(param_1 + 0x3c) = iVar3 + 0x1000;
            *(int *)(param_1 + 0x40) = iVar3;
            *(int **)(param_1 + 0x44) = *(int **)(param_1 + 0x44);
          }
        }
        iVar3 = *(int *)(param_1 + 0x28);
        iVar2 = FUN_004478d0(param_1);
        FUN_00446e70(iVar2 * 0x60 + iVar3);
      }
    }
  }
  FUN_00483530((byte *)s____________________s_Handling_an_004b9220);
  return;
}


