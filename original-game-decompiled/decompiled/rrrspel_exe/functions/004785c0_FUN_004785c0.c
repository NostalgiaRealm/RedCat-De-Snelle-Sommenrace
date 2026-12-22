
/* ==== FUN_004785c0 @ 004785c0 ==== 
 * signature: undefined4 __cdecl FUN_004785c0(double param_1)
 * body: 004785c0-00478640
 */

undefined4 __cdecl FUN_004785c0(double param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_0047e180(param_1._0_4_,param_1._4_4_);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = FUN_00479ea0(param_1);
    if ((double)fVar2 == param_1) {
      fVar2 = FUN_00479ea0(param_1 / 2.0);
      if (fVar2 == (float10)(param_1 / 2.0)) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}


