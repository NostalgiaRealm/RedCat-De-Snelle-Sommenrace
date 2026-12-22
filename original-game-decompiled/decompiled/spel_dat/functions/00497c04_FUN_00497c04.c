
/* ==== FUN_00497c04 @ 00497c04 ==== 
 * signature: float10 __cdecl FUN_00497c04(uint param_1, uint param_2, undefined8 param_3, double param_4, uint param_5)
 * body: 00497c04-00497c9b
 */

float10 __cdecl
FUN_00497c04(uint param_1,uint param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  uint local_24;
  
  bVar1 = FUN_00497f4f(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfffffffe;
    FUN_00497c9c(local_5c,&param_5,param_1,param_2,&param_3,&param_4);
  }
  iVar2 = FUN_00498239((byte)param_1);
  if ((DAT_004c9840 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_00498166(iVar2,param_2);
    return fVar3;
  }
  FUN_004981ee(iVar2);
  FUN_004983d9();
  return (float10)param_4;
}


