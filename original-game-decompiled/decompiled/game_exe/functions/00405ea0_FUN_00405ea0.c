
/* ==== FUN_00405ea0 @ 00405ea0 ==== 
 * signature: float10 __cdecl FUN_00405ea0(int param_1, int param_2, int param_3, float param_4)
 * body: 00405ea0-00405ed8
 */

float10 __cdecl FUN_00405ea0(int param_1,int param_2,int param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00405ba0(param_1,param_2,param_4);
  fVar2 = FUN_00405ba0(param_1,param_3,param_4);
  return (fVar2 + (float10)(float)fVar1) * (float10)0.5;
}


