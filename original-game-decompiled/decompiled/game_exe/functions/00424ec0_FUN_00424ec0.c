
/* ==== FUN_00424ec0 @ 00424ec0 ==== 
 * signature: undefined __cdecl FUN_00424ec0(float param_1, float param_2, float param_3, float param_4, undefined4 param_5, float param_6)
 * body: 00424ec0-00424f3b
 */

void __cdecl
FUN_00424ec0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            float param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_004d5bf4 / 10 + 5;
  if (0x19 < iVar3) {
    iVar3 = 0x19;
  }
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = FUN_00424b00();
      if (iVar1 == -1) {
        return;
      }
      FUN_00424b30(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}


