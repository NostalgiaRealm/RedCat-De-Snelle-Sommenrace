
/* ==== FUN_0045da90 @ 0045da90 ==== 
 * signature: undefined __fastcall FUN_0045da90(int param_1)
 * body: 0045da90-0045db07
 */

void __fastcall FUN_0045da90(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_004611f0(s__s__d____T_ARRAY__free_all__s__d_004943a8);
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + local_8) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


