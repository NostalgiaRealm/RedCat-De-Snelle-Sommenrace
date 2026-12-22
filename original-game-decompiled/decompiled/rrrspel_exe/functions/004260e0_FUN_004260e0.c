
/* ==== FUN_004260e0 @ 004260e0 ==== 
 * signature: undefined __cdecl FUN_004260e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 004260e0-0042615b
 */

void __cdecl
FUN_004260e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_004dcf78 != 0) && (fVar3 = FUN_00445e10(0x4e60c0), (float10)12.0 <= (float10)1.0 / fVar3)
     ) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00425ea0();
      if (iVar1 == -1) {
        return;
      }
      FUN_00425ed0(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}


