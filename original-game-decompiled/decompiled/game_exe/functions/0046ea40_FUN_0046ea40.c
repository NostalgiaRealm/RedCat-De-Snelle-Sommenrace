
/* ==== FUN_0046ea40 @ 0046ea40 ==== 
 * signature: float10 __cdecl FUN_0046ea40(uint param_1, uint param_2)
 * body: 0046ea40-0046eb24
 */

float10 __cdecl FUN_0046ea40(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  
  uVar2 = FUN_00475c30();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    FUN_00475c30();
    return (float10)ABS((double)CONCAT44(param_2,param_1));
  }
  iVar3 = FUN_00475a90(param_1,param_2);
  if (iVar3 == 1) {
    FUN_00475c30();
    return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  if (iVar3 == 2) {
    FUN_00475c30();
    return -(float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
  }
  if (iVar3 != 3) {
    dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) - -1.0;
    fVar4 = FUN_004751d0(8,0x15,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2
                        );
    return fVar4;
  }
  fVar4 = FUN_00475180(0x15,param_1,param_2);
  return fVar4;
}


