
/* ==== FUN_0045f6f0 @ 0045f6f0 ==== 
 * signature: undefined __fastcall FUN_0045f6f0(int param_1)
 * body: 0045f6f0-0045f727
 */

void __fastcall FUN_0045f6f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
    FUN_0040b1d0(iVar2);
  }
  FUN_0048f970(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


