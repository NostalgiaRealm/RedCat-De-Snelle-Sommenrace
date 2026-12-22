
/* ==== FUN_0043a460 @ 0043a460 ==== 
 * signature: undefined __fastcall FUN_0043a460(undefined4 * param_1)
 * body: 0043a460-0043a5c2
 */

void __fastcall FUN_0043a460(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)param_1 + 0x4a) == 1) {
    FUN_004659d0(s_exit_direct_input_devices_00498df0);
    iVar2 = 0;
    if (0 < (int)param_1[2]) {
      do {
        if ((iVar2 < 0) || ((int)param_1[2] <= iVar2)) {
          FUN_00465b80(s__s__d____T_ARRAY__get_used___ill_0048e5b0);
        }
        if (*(char *)(param_1[5] + iVar2) != '\0') {
          if (param_1[4] == 0) {
            FUN_00465b80(s__s__d____T_ARRAY______s__d__of_t_00498cd0);
          }
          if ((iVar2 < 0) || ((int)param_1[2] <= iVar2)) {
            FUN_00465b80(s__s__d____out_of_boundaries__s__d_00498c90);
          }
          if (*(char *)(param_1[5] + iVar2) == '\0') {
            FUN_00465b80(s__s__d____array_element_not_regis_00498c60);
          }
          piVar1 = *(int **)(param_1[1] + iVar2 * 4);
          if (piVar1 != (int *)0x0) {
            FUN_0043f780(piVar1);
            FUN_004717a0((undefined *)piVar1);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)param_1[2]);
    }
    if (param_1[4] == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0((undefined *)param_1[1]);
    }
    if (param_1[4] != 0) {
      FUN_004717a0((undefined *)param_1[5]);
      param_1[4] = 0;
    }
    FUN_004659d0(s_releasing_direcinput_object_00498e0c);
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    *(undefined4 *)((int)param_1 + 0x4a) = 0;
  }
  return;
}


