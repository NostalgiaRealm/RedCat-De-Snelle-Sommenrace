
/* ==== FUN_00477c30 @ 00477c30 ==== 
 * signature: uint __cdecl FUN_00477c30(int * param_1, int * param_2)
 * body: 00477c30-00477c77
 */

uint __cdecl FUN_00477c30(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_1 + 1;
  uVar1 = FUN_00477be0(param_2);
  uVar2 = FUN_0047c9e0(uVar1);
  while (uVar2 != 0) {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00477be0(param_2);
    uVar2 = FUN_0047c9e0(uVar1);
  }
  return uVar1;
}


