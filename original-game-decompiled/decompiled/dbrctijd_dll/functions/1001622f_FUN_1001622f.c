
/* ==== FUN_1001622f @ 1001622f ==== 
 * signature: undefined4 __stdcall FUN_1001622f(uint param_1, int param_2)
 * body: 1001622f-1001625d
 */

undefined4 FUN_1001622f(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x360) {
    uVar1 = 1;
  }
  else {
    FUN_100161a9(param_1);
    uVar1 = FUN_10015fc1();
  }
  return uVar1;
}


