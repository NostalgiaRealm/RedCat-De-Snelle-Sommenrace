
/* ==== FUN_00475900 @ 00475900 ==== 
 * signature: float10 __cdecl FUN_00475900(int param_1, int param_2)
 * body: 00475900-004759ac
 */

float10 __cdecl FUN_00475900(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_004759e0(param_2);
  if (iVar1 != 0) {
    FUN_00475c30();
    iVar1 = FUN_00479c70();
    if (iVar1 == 0) {
      FUN_004759b0(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_00475c30();
  FUN_004759b0(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


