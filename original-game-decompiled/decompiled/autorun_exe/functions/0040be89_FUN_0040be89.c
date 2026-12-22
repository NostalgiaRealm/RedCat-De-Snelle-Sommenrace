
/* ==== FUN_0040be89 @ 0040be89 ==== 
 * signature: undefined4 __register FUN_0040be89(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0040be89-0040be8b
 */

undefined4 FUN_0040be89(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x24))(param_1,uVar1,param_3);
  return uVar1;
}


