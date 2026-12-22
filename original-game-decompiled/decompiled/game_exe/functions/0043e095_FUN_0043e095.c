
/* ==== FUN_0043e095 @ 0043e095 ==== 
 * signature: undefined __fastcall FUN_0043e095(int * param_1)
 * body: 0043e095-0043e09f
 */

void __fastcall FUN_0043e095(int *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00461020(0,1);
  FUN_00461040(s___24_24s___24_24s_004938dc);
  FUN_00461040(s______s_00493948);
  iVar1 = *(int *)((int)param_1 + 0x4a);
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
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar2 = iVar1 * 0x130;
    FUN_0043d660(*param_1 + iVar2);
    FUN_00461040(s___24_24s___24_24s_00493950);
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
    FUN_0043d700(*(uint *)(*param_1 + 0x18 + iVar2));
    FUN_00461040(&DAT_00493964);
    if (param_1[3] == 0) {
      FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
    }
    if ((iVar1 < 0) || (param_1[1] <= iVar1)) {
      FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
    }
    if (*(char *)(iVar1 + param_1[4]) == '\0') {
      FUN_004611f0(s__s__d____array_element_not_regis_00491710);
    }
    iVar1 = *(int *)(*param_1 + 0x128 + iVar2);
  }
  FUN_00461040(s______s_004939c0);
  FUN_00461020(0,0);
  return;
}


