
/* ==== FUN_004510e0 @ 004510e0 ==== 
 * signature: int * __fastcall FUN_004510e0(int param_1)
 * body: 004510e0-0045118a
 */

int * __fastcall FUN_004510e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = param_1;
  if (DAT_00512cd8 == 0) {
    FUN_00465b80(s__s___d__LIB_not_initialised_yet__0049d1e8);
  }
  if ((*(int *)(param_1 + 0x220) < 0) || (DAT_00512cb0 < *(int *)(param_1 + 0x220))) {
    FUN_00465b80(s__s___d__Illegal_sound_buffer_ind_0049d1b8);
  }
  if (*(int *)(DAT_00512cbc + 0x30 + *(int *)(param_1 + 0x220) * 0x44) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(DAT_00512cbc + *(int *)(param_1 + 0x220) * 0x44 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  if (iVar2 != 0) {
    FUN_00465b80(s__s___d__Getting_sound_status_fai_0049d190);
  }
  return &local_4;
}


