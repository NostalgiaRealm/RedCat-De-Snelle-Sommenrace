
/* ==== FUN_004840d0 @ 004840d0 ==== 
 * signature: undefined __cdecl FUN_004840d0(int * param_1)
 * body: 004840d0-004840e6
 */

void __cdecl FUN_004840d0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


