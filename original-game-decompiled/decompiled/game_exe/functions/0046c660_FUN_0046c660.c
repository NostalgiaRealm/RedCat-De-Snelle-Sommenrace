
/* ==== FUN_0046c660 @ 0046c660 ==== 
 * signature: undefined4 __cdecl FUN_0046c660(int param_1)
 * body: 0046c660-0046c6c9
 */

undefined4 __cdecl FUN_0046c660(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 9) {
    if ((6 < param_1) || (param_1 == 4)) goto LAB_0046c6a6;
  }
  else if ((0x1001 < param_1) && ((param_1 < 0x1006 || (param_1 == 0x1008)))) goto LAB_0046c6a6;
  FUN_004611f0(s__s__d____unknown_device_selected_0049d420);
LAB_0046c6a6:
  iVar1 = FUN_0046c300(param_1,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0046c560();
    FUN_0046c530();
    return uVar2;
  }
  return 0xffffffff;
}


