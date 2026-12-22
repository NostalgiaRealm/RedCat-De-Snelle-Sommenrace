
/* ==== FUN_00440f60 @ 00440f60 ==== 
 * signature: undefined __fastcall FUN_00440f60(int * param_1)
 * body: 00440f60-0044115a
 */

void __fastcall FUN_00440f60(int *param_1)

{
  int iVar1;
  
  FUN_004659d0(s___24_24s__s_0049abb8);
  FUN_004659d0(s______s_0049ac20);
  for (iVar1 = *(int *)((int)param_1 + 0x4a); iVar1 != -1;
      iVar1 = *(int *)(*param_1 + 0x140 + iVar1 * 0x148)) {
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    FUN_00440640(*param_1 + iVar1 * 0x148);
    FUN_004659d0(s___24_24s__s_0049ac28);
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
  }
  FUN_004659d0(s______s_0049ac90);
  return;
}


