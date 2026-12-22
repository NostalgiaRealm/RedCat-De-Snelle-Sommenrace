
/* ==== FUN_004266c0 @ 004266c0 ==== 
 * signature: undefined __cdecl FUN_004266c0(undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 004266c0-0042673b
 */

void __cdecl
FUN_004266c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_005001fa != 0) && (fVar3 = FUN_00464af0(0x509578), (float10)12.0 <= (float10)1.0 / fVar3)
     ) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00426490();
      if (iVar1 == -1) {
        return;
      }
      FUN_004264c0(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}


