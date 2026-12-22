
/* ==== FUN_0040688d @ 0040688d ==== 
 * signature: int * __register FUN_0040688d(int param_1)
 * body: 0040688d-0040688f
 */

int * FUN_0040688d(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402558(param_1 + 4);
  *piVar1 = param_1 + 4;
  return piVar1 + 1;
}


