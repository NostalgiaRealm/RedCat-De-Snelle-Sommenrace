
/* ==== FUN_004027f1 @ 004027f1 ==== 
 * signature: undefined __cdecl FUN_004027f1(int * param_1)
 * body: 004027f1-00402811
 */

void __cdecl FUN_004027f1(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


