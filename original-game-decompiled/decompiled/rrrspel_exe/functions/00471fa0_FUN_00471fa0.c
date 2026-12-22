
/* ==== FUN_00471fa0 @ 00471fa0 ==== 
 * signature: undefined4 __cdecl FUN_00471fa0(int * param_1)
 * body: 00471fa0-00472016
 */

undefined4 __cdecl FUN_00471fa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) != 0) {
    param_1[3] = 0;
    return 0xffffffff;
  }
  if ((param_1[3] & 0x83U) != 0) {
    uVar2 = FUN_00475cf0(param_1);
    FUN_00475c60(param_1);
    iVar1 = FUN_00475b80(param_1[4]);
    if (iVar1 < 0) {
      param_1[3] = 0;
      return 0xffffffff;
    }
    if ((undefined *)param_1[7] != (undefined *)0x0) {
      FUN_00473e50((undefined *)param_1[7]);
      param_1[7] = 0;
    }
  }
  param_1[3] = 0;
  return uVar2;
}


