
/* ==== FUN_00441c40 @ 00441c40 ==== 
 * signature: undefined __fastcall FUN_00441c40(int * param_1)
 * body: 00441c40-00441f5e
 */

void __fastcall FUN_00441c40(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_004659b0(0,1);
  FUN_004659d0(s___24_24s___24_24s_0049ae2c);
  FUN_004659d0(s______s_0049ae98);
  iVar1 = *(int *)((int)param_1 + 0x4a);
  while (iVar1 != -1) {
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
    iVar2 = iVar1 * 0x130;
    FUN_00441200(*param_1 + iVar2);
    FUN_004659d0(s___24_24s___24_24s_0049aea0);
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
    FUN_004412a0(*(uint *)(*param_1 + 0x18 + iVar2));
    FUN_004659d0(&DAT_0049aeb4);
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar1 = *(int *)(*param_1 + 0x128 + iVar2);
  }
  FUN_004659d0(s______s_0049af10);
  FUN_004659b0(0,0);
  return;
}


