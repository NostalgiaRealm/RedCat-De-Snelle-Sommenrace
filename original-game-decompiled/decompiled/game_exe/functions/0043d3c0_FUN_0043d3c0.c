
/* ==== FUN_0043d3c0 @ 0043d3c0 ==== 
 * signature: undefined __fastcall FUN_0043d3c0(int * param_1)
 * body: 0043d3c0-0043d5ba
 */

void __fastcall FUN_0043d3c0(int *param_1)

{
  int iVar1;
  
  FUN_00461040(s___24_24s__s_00493668);
  FUN_00461040(s______s_004936d0);
  for (iVar1 = *(int *)((int)param_1 + 0x4a); iVar1 != -1;
      iVar1 = *(int *)(*param_1 + 0x140 + iVar1 * 0x148)) {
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
    FUN_0043caa0(*param_1 + iVar1 * 0x148);
    FUN_00461040(s___24_24s__s_004936d8);
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
  }
  FUN_00461040(s______s_00493740);
  return;
}


