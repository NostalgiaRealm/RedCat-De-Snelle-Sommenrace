
/* ==== FUN_00498166 @ 00498166 ==== 
 * signature: float10 __cdecl FUN_00498166(int param_1, int param_2)
 * body: 00498166-004981ed
 */

float10 __cdecl FUN_00498166(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_00498214(param_2);
  if (iVar1 != 0) {
    FUN_004983d9();
    iVar1 = FUN_0049ab9d();
    if (iVar1 == 0) {
      FUN_004981ee(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_004983d9();
  FUN_004981ee(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


