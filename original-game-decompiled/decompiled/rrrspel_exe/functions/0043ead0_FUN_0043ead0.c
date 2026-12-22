
/* ==== FUN_0043ead0 @ 0043ead0 ==== 
 * signature: undefined __fastcall FUN_0043ead0(int * param_1)
 * body: 0043ead0-0043ee5d
 */

void __fastcall FUN_0043ead0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_004659d0(s___14_14s___24_24s___24_24s___10__0049a3b4);
  FUN_004659d0(s______s_0049a434);
  iVar1 = *(int *)((int)param_1 + 0x46);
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
    iVar3 = iVar1 * 0x70;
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
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    if (*(int *)(*param_1 + iVar3 + 0x58) == 0) {
      FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
    }
    iVar2 = FUN_0043e0b0(param_1,iVar1);
    if (*(int *)(iVar2 + 0x48) == 0) {
      FUN_00465b80(s__s__d____string_is_not_initialis_004997e0);
    }
    FUN_0043e4a0(*param_1 + iVar3);
    FUN_004659d0(s___14_14s___24_24s___24_24s___10__0049a44c);
    if (param_1[3] == 0) {
      FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
    }
    iVar1 = *(int *)(*param_1 + 0x68 + iVar3);
  }
  FUN_004659d0(s______s_0049a4cc);
  return;
}


