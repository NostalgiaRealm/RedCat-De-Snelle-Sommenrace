
/* ==== FUN_00402812 @ 00402812 ==== 
 * signature: undefined __cdecl FUN_00402812(int * param_1)
 * body: 00402812-00402832
 */

void __cdecl FUN_00402812(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


