
/* ==== FUN_0040e498 @ 0040e498 ==== 
 * signature: undefined __register FUN_0040e498(uint * param_1)
 * body: 0040e498-0040e4b6
 */

void FUN_0040e498(uint *param_1)

{
  *param_1 = *param_1 ^ (uint)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  (**(code **)(*param_1 + 4))();
  return;
}


