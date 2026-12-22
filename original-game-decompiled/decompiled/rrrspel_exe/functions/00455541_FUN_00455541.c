
/* ==== FUN_00455541 @ 00455541 ==== 
 * signature: longlong __cdecl FUN_00455541(float param_1, float param_2, float param_3, float param_4)
 * body: 00455541-004555c5
 */

longlong __cdecl FUN_00455541(float param_1,float param_2,float param_3,float param_4)

{
  longlong lVar1;
  
  if (param_1 != param_3) {
    FUN_00473920(SUB84((double)(param_4 - param_2),0),
                 (int)((ulonglong)(double)(param_4 - param_2) >> 0x20),
                 SUB84((double)(param_3 - param_1),0),
                 (int)((ulonglong)(double)(param_3 - param_1) >> 0x20));
  }
  lVar1 = __ftol();
  return lVar1;
}


