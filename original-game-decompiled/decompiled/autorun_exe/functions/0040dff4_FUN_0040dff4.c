
/* ==== FUN_0040dff4 @ 0040dff4 ==== 
 * signature: bool __register FUN_0040dff4(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4)
 * body: 0040dff4-0040e01e
 */

bool FUN_0040dff4(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4);
  return iVar1 != 0;
}


