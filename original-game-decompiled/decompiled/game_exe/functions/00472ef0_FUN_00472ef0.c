
/* ==== FUN_00472ef0 @ 00472ef0 ==== 
 * signature: uint __cdecl FUN_00472ef0(int * param_1, int * param_2)
 * body: 00472ef0-00472f37
 */

uint __cdecl FUN_00472ef0(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_1 = *param_1 + 1;
  uVar1 = FUN_00472ea0(param_2);
  uVar2 = FUN_00477fe0(uVar1);
  while (uVar2 != 0) {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00472ea0(param_2);
    uVar2 = FUN_00477fe0(uVar1);
  }
  return uVar1;
}


