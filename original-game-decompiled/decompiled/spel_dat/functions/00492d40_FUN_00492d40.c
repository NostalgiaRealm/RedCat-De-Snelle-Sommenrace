
/* ==== FUN_00492d40 @ 00492d40 ==== 
 * signature: undefined1[10] __stdcall FUN_00492d40(void)
 * body: 00492d40-00492d54
 */

undefined1  [10] FUN_00492d40(void)

{
  float10 in_ST0;
  float10 fVar1;
  undefined1 auVar2 [10];
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  auVar2 = (undefined1  [10])fscale((float10)1 + fVar1,ROUND(in_ST0));
  return auVar2;
}


