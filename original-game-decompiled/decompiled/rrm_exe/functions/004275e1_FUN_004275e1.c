
/* ==== FUN_004275e1 @ 004275e1 ==== 
 * signature: undefined __cdecl FUN_004275e1(int * param_1)
 * body: 004275e1-00427601
 */

void __cdecl FUN_004275e1(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


