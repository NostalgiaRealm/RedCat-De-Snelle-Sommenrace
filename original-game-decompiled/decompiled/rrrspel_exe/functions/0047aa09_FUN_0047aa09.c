
/* ==== FUN_0047aa09 @ 0047aa09 ==== 
 * signature: float10 __stdcall FUN_0047aa09(void)
 * body: 0047aa09-0047aa11
 */

float10 FUN_0047aa09(void)

{
  char extraout_CL;
  char extraout_CH;
  unkbyte10 extraout_ST0;
  unkbyte10 extraout_ST1;
  float10 fVar1;
  
  FUN_0047aa3c();
  fVar1 = (float10)fpatan(extraout_ST0,extraout_ST1);
  if (extraout_CL != '\0') {
    fVar1 = (float10)3.141592653589793 - fVar1;
  }
  if (extraout_CH != '\0') {
    fVar1 = -fVar1;
  }
  return fVar1;
}


