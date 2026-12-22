
/* ==== FUN_00442920 @ 00442920 ==== 
 * signature: undefined __fastcall FUN_00442920(int param_1)
 * body: 00442920-00442957
 */

void __fastcall FUN_00442920(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x60) {
    FUN_00443aa0(iVar2);
  }
  FUN_0048f970(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


