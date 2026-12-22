
/* ==== FUN_0040be66 @ 0040be66 ==== 
 * signature: undefined4 __register FUN_0040be66(int * param_1, undefined4 param_2)
 * body: 0040be66-0040be67
 */

undefined4 FUN_0040be66(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x14))();
  (**(code **)(*param_1 + 0x54))(param_1,uVar1,param_2);
  return uVar1;
}


