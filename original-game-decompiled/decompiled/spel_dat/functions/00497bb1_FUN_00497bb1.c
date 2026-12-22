
/* ==== FUN_00497bb1 @ 00497bb1 ==== 
 * signature: float10 __cdecl FUN_00497bb1(int param_1, double param_2)
 * body: 00497bb1-00497c03
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_00497bb1(int param_1,double param_2)

{
  float10 fVar1;
  
  if (DAT_004c9840 == 0) {
    fVar1 = FUN_00498166(1,param_1);
    return fVar1;
  }
  _DAT_00540b38 = 0x21;
  FUN_004983d9();
  return (float10)param_2;
}


