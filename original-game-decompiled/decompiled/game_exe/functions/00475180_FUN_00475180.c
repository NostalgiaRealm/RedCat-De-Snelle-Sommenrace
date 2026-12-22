
/* ==== FUN_00475180 @ 00475180 ==== 
 * signature: float10 __cdecl FUN_00475180(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00475180-004751ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00475180(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_004a03f0 == 0) {
    fVar1 = FUN_00475900(1,param_1);
    return fVar1;
  }
  _DAT_00515c30 = 0x21;
  FUN_00475c30();
  return (float10)(double)CONCAT44(param_3,param_2);
}


