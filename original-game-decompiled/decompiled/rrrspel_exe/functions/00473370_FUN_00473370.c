
/* ==== FUN_00473370 @ 00473370 ==== 
 * signature: float10 __cdecl FUN_00473370(uint param_1, uint param_2)
 * body: 00473370-00473468
 */

float10 __cdecl FUN_00473370(uint param_1,uint param_2)

{
  double dVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar2 = FUN_0047a970();
  if ((param_2._2_2_ & 0x7ff0) != 0x7ff0) {
    fVar4 = FUN_00479ea0((double)CONCAT44(param_2,param_1));
    dVar1 = (double)fVar4;
    if ((dVar1 != (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1))) &&
       ((uVar2 & 0x20) == 0)) {
      uStack_4 = (undefined4)((ulonglong)dVar1 >> 0x20);
      local_8 = SUB84(dVar1,0);
      fVar4 = FUN_00479f10(0x10,0xc,param_1,param_2,local_8,uStack_4,uVar2);
      return fVar4;
    }
    FUN_0047a970();
    return (float10)dVar1;
  }
  iVar3 = FUN_0047a7d0(param_1,param_2);
  if (0 < iVar3) {
    if (iVar3 < 3) {
      FUN_0047a970();
      return (float10)(double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1));
    }
    if (iVar3 == 3) {
      fVar4 = FUN_00479ec0(0xc,param_1,param_2);
      return fVar4;
    }
  }
  dVar1 = (double)CONCAT26(param_2._2_2_,CONCAT24((undefined2)param_2,param_1)) - -1.0;
  fVar4 = FUN_00479f10(8,0xc,param_1,param_2,SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),uVar2);
  return fVar4;
}


