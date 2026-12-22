
/* ==== FUN_00471b40 @ 00471b40 ==== 
 * signature: uint __fastcall FUN_00471b40(int param_1)
 * body: 00471b40-00471b6a
 */

uint __fastcall FUN_00471b40(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x38) != -1) {
    iVar1 = FUN_0048f680(*(int *)(param_1 + 0x38));
    if (iVar1 == *(int *)(param_1 + 0x40)) {
      piVar2 = FUN_00471aa0(param_1);
      return (uint)piVar2 & 1;
    }
  }
  return 0;
}


