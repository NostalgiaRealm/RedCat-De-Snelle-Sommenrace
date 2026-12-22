
/* ==== FUN_0043af30 @ 0043af30 ==== 
 * signature: undefined __fastcall FUN_0043af30(int * param_1)
 * body: 0043af30-0043b2bd
 */

void __fastcall FUN_0043af30(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_00461040(s___14_14s___24_24s___24_24s___10__00492e64);
  FUN_00461040(s______s_00492ee4);
  iVar1 = *(int *)((int)param_1 + 0x46);
  while (iVar1 != -1) {
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar3 = iVar1 * 0x70;
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    if (*(int *)(*param_1 + iVar3 + 0x58) == 0) {
      FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
    }
    iVar2 = FUN_0043a510(param_1,iVar1);
    if (*(int *)(iVar2 + 0x48) == 0) {
      FUN_004611f0(s__s__d____string_is_not_initialis_00492290);
    }
    FUN_0043a900(*param_1 + iVar3);
    FUN_00461040(s___14_14s___24_24s___24_24s___10__00492efc);
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar1 = *(int *)(*param_1 + 0x68 + iVar3);
  }
  FUN_00461040(s______s_00492f7c);
  return;
}


