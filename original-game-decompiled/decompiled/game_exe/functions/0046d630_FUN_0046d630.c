
/* ==== FUN_0046d630 @ 0046d630 ==== 
 * signature: undefined4 __cdecl FUN_0046d630(int * param_1)
 * body: 0046d630-0046d6a6
 */

undefined4 __cdecl FUN_0046d630(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00470fb0(param_1);
    FUN_00470f20(param_1);
    iVar1 = FUN_00470e40(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_0046f130((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}


