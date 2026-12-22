
/* ==== FUN_004368c0 @ 004368c0 ==== 
 * signature: undefined __fastcall FUN_004368c0(undefined4 * param_1)
 * body: 004368c0-00436a22
 */

void __fastcall FUN_004368c0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x4a) == 1) {
    FUN_00461040(s_exit_direct_input_devices_004918a0);
    iVar2 = 0;
    if (0 < (int)param_1[2]) {
      do {
        if ((iVar2 < 0) || ((int)param_1[2] <= iVar2)) {
          FUN_004611f0(s__s__d____T_ARRAY__get_used___ill_004874e0);
        }
        if (*(char *)(param_1[5] + iVar2) != '\0') {
          if (param_1[4] == 0) {
            FUN_004611f0(s__s__d____T_ARRAY______s__d__of_t_00491780);
          }
          if ((iVar2 < 0) || ((int)param_1[2] <= iVar2)) {
            FUN_004611f0(s__s__d____out_of_boundaries__s__d_00491740);
          }
          if (*(char *)(param_1[5] + iVar2) == '\0') {
            FUN_004611f0(s__s__d____array_element_not_regis_00491710);
          }
          piVar1 = *(int **)(param_1[1] + iVar2 * 4);
          if (piVar1 != (int *)0x0) {
            FUN_0043bbe0(piVar1);
            FUN_0046cd30((undefined *)piVar1);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[2]);
    }
    if (param_1[4] == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30((undefined *)param_1[1]);
    }
    if (param_1[4] != 0) {
      FUN_0046cd30((undefined *)param_1[5]);
      param_1[4] = 0;
    }
    FUN_00461040(s_releasing_direcinput_object_004918bc);
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    *(undefined4 *)((int)param_1 + 0x4a) = 0;
  }
  return;
}


