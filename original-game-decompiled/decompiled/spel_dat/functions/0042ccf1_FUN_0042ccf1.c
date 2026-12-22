
/* ==== FUN_0042ccf1 @ 0042ccf1 ==== 
 * signature: undefined __stdcall FUN_0042ccf1(int param_1, int param_2, int param_3)
 * body: 0042ccf1-0042ccff
 */

void FUN_0042ccf1(int param_1,int param_2,int param_3)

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


