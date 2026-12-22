
/* ==== FUN_00425b50 @ 00425b50 ==== 
 * signature: undefined __cdecl FUN_00425b50(undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 00425b50-00425bcb
 */

void __cdecl
FUN_00425b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_004d5840 != 0) && (fVar3 = FUN_00442180(0x4de758), (float10)12.0 <= (float10)1.0 / fVar3)
     ) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00425910();
      if (iVar1 == -1) {
        return;
      }
      FUN_00425940(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  return;
}


