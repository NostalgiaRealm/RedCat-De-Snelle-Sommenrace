
/* ==== FUN_004751d0 @ 004751d0 ==== 
 * signature: float10 __cdecl FUN_004751d0(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 004751d0-0047528b
 */

float10 __cdecl
FUN_004751d0(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = FUN_004755d0(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    FUN_00475290(local_58,&param_7,(byte)param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_00475a10(param_1);
  if ((DAT_004a03f0 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_00475900(iVar2,param_2);
    return fVar3;
  }
  FUN_004759b0(iVar2);
  FUN_00475c30();
  return (float10)(double)CONCAT44(param_6,param_5);
}


