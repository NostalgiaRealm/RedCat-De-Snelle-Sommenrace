
/* ==== FUN_00405f30 @ 00405f30 ==== 
 * signature: float10 __cdecl FUN_00405f30(int param_1, int param_2, int param_3, float param_4)
 * body: 00405f30-00405f68
 */

float10 __cdecl FUN_00405f30(int param_1,int param_2,int param_3,float param_4)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00405c30(param_1,param_2,param_4);
  fVar2 = FUN_00405c30(param_1,param_3,param_4);
  return (fVar2 + (float10)(float)fVar1) * (float10)0.5;
}


