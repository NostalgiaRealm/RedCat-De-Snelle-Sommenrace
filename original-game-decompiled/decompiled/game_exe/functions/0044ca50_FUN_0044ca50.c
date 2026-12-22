
/* ==== FUN_0044ca50 @ 0044ca50 ==== 
 * signature: uint __fastcall FUN_0044ca50(int param_1)
 * body: 0044ca50-0044ca80
 */

uint __fastcall FUN_0044ca50(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x220) != -1) {
    iVar1 = FUN_0046c260(*(int *)(param_1 + 0x220));
    if (iVar1 == *(int *)(param_1 + 0x22c)) {
      piVar2 = FUN_0044c9a0(param_1);
      return (uint)piVar2 & 1;
    }
  }
  return 0;
}


