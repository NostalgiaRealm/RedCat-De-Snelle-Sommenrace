
/* ==== FUN_00479ec0 @ 00479ec0 ==== 
 * signature: float10 __cdecl FUN_00479ec0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00479ec0-00479f0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00479ec0(int param_1,undefined4 param_2,undefined4 param_3)

{
  float10 fVar1;
  
  if (DAT_004a7aa0 == 0) {
    fVar1 = FUN_0047a640(1,param_1);
    return fVar1;
  }
  _DAT_0051d5a8 = 0x21;
  FUN_0047a970();
  return (float10)(double)CONCAT44(param_3,param_2);
}


