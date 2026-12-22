
/* ==== FUN_00448720 @ 00448720 ==== 
 * signature: undefined __fastcall FUN_00448720(int param_1)
 * body: 00448720-00448757
 */

void __fastcall FUN_00448720(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != iVar1; iVar2 = iVar2 + 0x14) {
    FUN_00401a40(iVar2);
  }
  FUN_0044d596(*(LPVOID *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


