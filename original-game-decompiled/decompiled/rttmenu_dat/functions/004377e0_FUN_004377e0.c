
/* ==== FUN_004377e0 @ 004377e0 ==== 
 * signature: undefined __fastcall FUN_004377e0(int param_1)
 * body: 004377e0-00437817
 */

void __fastcall FUN_004377e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
    FUN_00434300(iVar2);
  }
  FUN_0043eed0(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


