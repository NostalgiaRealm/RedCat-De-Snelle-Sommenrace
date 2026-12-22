
/* ==== FUN_0047a640 @ 0047a640 ==== 
 * signature: float10 __cdecl FUN_0047a640(int param_1, int param_2)
 * body: 0047a640-0047a6ec
 */

float10 __cdecl FUN_0047a640(int param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  iVar1 = FUN_0047a720(param_2);
  if (iVar1 != 0) {
    FUN_0047a970();
    iVar1 = FUN_0047e640();
    if (iVar1 == 0) {
      FUN_0047a6f0(param_1);
    }
    return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
  }
  FUN_0047a970();
  FUN_0047a6f0(param_1);
  return (float10)(double)CONCAT44(in_stack_00000020,in_stack_0000001c);
}


