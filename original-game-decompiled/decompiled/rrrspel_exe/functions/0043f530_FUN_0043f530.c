
/* ==== FUN_0043f530 @ 0043f530 ==== 
 * signature: undefined4 __stdcall FUN_0043f530(undefined4 param_1, int * param_2)
 * body: 0043f530-0043f5fe
 */

undefined4 FUN_0043f530(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0043ee60(param_2);
  if (iVar1 == -1) {
    return 0;
  }
  if (param_2[3] == 0) {
    FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
  }
  if ((iVar1 < 0) || (param_2[1] <= iVar1)) {
    FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
  }
  if (*(char *)(param_2[4] + iVar1) == '\0') {
    FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
  }
  *(undefined4 *)(iVar1 * 0x70 + 0x3c + *param_2) = 1;
  return 1;
}


