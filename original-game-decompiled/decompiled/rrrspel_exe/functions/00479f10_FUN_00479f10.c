
/* ==== FUN_00479f10 @ 00479f10 ==== 
 * signature: float10 __cdecl FUN_00479f10(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5, undefined4 param_6, uint param_7)
 * body: 00479f10-00479fcb
 */

float10 __cdecl
FUN_00479f10(uint param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,uint param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_58 [14];
  uint local_20;
  
  bVar1 = FUN_0047a310(param_1,(double *)&param_5,param_7);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_20 = local_20 & 0xfffffffe;
    FUN_00479fd0(local_58,&param_7,(byte)param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_0047a750(param_1);
  if ((DAT_004a7aa0 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_0047a640(iVar2,param_2);
    return fVar3;
  }
  FUN_0047a6f0(iVar2);
  FUN_0047a970();
  return (float10)(double)CONCAT44(param_6,param_5);
}


