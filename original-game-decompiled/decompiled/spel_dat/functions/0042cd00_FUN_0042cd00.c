
/* ==== FUN_0042cd00 @ 0042cd00 ==== 
 * signature: undefined __cdecl FUN_0042cd00(int param_1, int param_2, int param_3)
 * body: 0042cd00-0042cd3a
 */

void __cdecl FUN_0042cd00(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2;
  if (param_3 < param_2) {
    iVar1 = param_3;
    param_3 = param_2;
  }
  if ((param_1 < iVar1) || (param_3 < param_1)) {
    FUN_00483730((byte *)s___s___Illegal_value__d_for_range_004b317c);
  }
  return;
}


