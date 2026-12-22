
/* ==== FUN_0040128e @ 0040128e ==== 
 * signature: undefined4 __register FUN_0040128e(int * param_1, int * param_2)
 * body: 0040128e-0040128f
 */

undefined4 FUN_0040128e(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = FUN_00401238();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  piVar2[2] = *param_2;
  piVar2[3] = param_2[1];
  iVar1 = *param_1;
  *piVar2 = iVar1;
  piVar2[1] = (int)param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *param_1 = (int)piVar2;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


