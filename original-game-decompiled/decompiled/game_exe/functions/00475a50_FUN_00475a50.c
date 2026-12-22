
/* ==== FUN_00475a50 @ 00475a50 ==== 
 * signature: float10 __cdecl FUN_00475a50(undefined4 param_1, undefined4 param_2, short param_3)
 * body: 00475a50-00475a88
 */

float10 __cdecl FUN_00475a50(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)param_2;
  return (float10)(double)CONCAT26(param_2._2_2_ & 0x800f | (param_3 + 0x3fe) * 0x10,
                                   CONCAT24(uStack_4,param_1));
}


