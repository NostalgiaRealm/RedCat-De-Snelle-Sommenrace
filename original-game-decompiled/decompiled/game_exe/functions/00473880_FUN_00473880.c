
/* ==== FUN_00473880 @ 00473880 ==== 
 * signature: undefined4 __cdecl FUN_00473880(double param_1)
 * body: 00473880-00473900
 */

undefined4 __cdecl FUN_00473880(double param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_00479780(param_1._0_4_,param_1._4_4_);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_00475160(param_1);
    if ((double)fVar2 == param_1) {
      fVar2 = FUN_00475160(param_1 / 2.0);
      if (fVar2 == (float10)(param_1 / 2.0)) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}


