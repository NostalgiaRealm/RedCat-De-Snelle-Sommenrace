
/* ==== FUN_00461a10 @ 00461a10 ==== 
 * signature: undefined __cdecl FUN_00461a10(int * param_1)
 * body: 00461a10-00461a26
 */

void __cdecl FUN_00461a10(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = (**(code **)(iVar1 + 0x60))(param_1);
  if (iVar2 != 0) {
    (**(code **)(iVar1 + 0x6c))(param_1);
  }
  return;
}


