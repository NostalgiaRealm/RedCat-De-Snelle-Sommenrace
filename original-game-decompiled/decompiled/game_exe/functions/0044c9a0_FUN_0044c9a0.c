
/* ==== FUN_0044c9a0 @ 0044c9a0 ==== 
 * signature: int * __fastcall FUN_0044c9a0(int param_1)
 * body: 0044c9a0-0044ca4a
 */

int * __fastcall FUN_0044c9a0(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  if (DAT_0050b360 == 0) {
    FUN_004611f0(s__s___d__LIB_not_initialised_yet__00495bc8);
  }
  if ((*(int *)(param_1 + 0x220) < 0) || (DAT_0050b338 < *(int *)(param_1 + 0x220))) {
    FUN_004611f0(s__s___d__Illegal_sound_buffer_ind_00495b98);
  }
  if (*(int *)(DAT_0050b344 + 0x30 + *(int *)(param_1 + 0x220) * 0x44) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(DAT_0050b344 + *(int *)(param_1 + 0x220) * 0x44 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  if (iVar2 != 0) {
    FUN_004611f0(s__s___d__Getting_sound_status_fai_00495b70);
  }
  return &local_4;
}


