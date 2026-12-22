
/* ==== FUN_00427602 @ 00427602 ==== 
 * signature: undefined __cdecl FUN_00427602(int * param_1)
 * body: 00427602-00427622
 */

void __cdecl FUN_00427602(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


