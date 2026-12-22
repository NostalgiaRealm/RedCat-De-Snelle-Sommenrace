
/* ==== FUN_00462410 @ 00462410 ==== 
 * signature: undefined __fastcall FUN_00462410(int param_1)
 * body: 00462410-00462487
 */

void __fastcall FUN_00462410(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_00465b80(s__s__d____T_ARRAY__free_all__s__d_0049b8f8);
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + local_8) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


