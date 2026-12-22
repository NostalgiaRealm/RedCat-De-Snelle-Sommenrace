
/* ==== FUN_00450d71 @ 00450d71 ==== 
 * signature: longlong __cdecl FUN_00450d71(float param_1, float param_2, float param_3, float param_4)
 * body: 00450d71-00450df5
 */

longlong __cdecl FUN_00450d71(float param_1,float param_2,float param_3,float param_4)

{
  longlong lVar1;
  
  if (param_1 != param_3) {
    FUN_0046ec00(SUB84((double)(param_4 - param_2),0),
                 (int)((ulonglong)(double)(param_4 - param_2) >> 0x20),
                 SUB84((double)(param_3 - param_1),0),
                 (int)((ulonglong)(double)(param_3 - param_1) >> 0x20));
  }
  lVar1 = __ftol();
  return lVar1;
}


