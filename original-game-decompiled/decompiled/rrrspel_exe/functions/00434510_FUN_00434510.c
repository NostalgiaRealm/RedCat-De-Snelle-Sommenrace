
/* ==== FUN_00434510 @ 00434510 ==== 
 * signature: undefined __cdecl FUN_00434510(int param_1)
 * body: 00434510-004345a2
 */

void __cdecl FUN_00434510(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (9 < param_1)) {
    FUN_00465b80(s__s___d__Illegal_index_active_pat_00498284);
  }
  iVar1 = FUN_00433a80(*(int *)(&DAT_004e1b84 + param_1 * 0x28));
  iVar1 = (&DAT_004e1d00)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_00465b80(s__s___d__Incorrect_path_type___d_004982e4);
  }
  if (*(code **)(&DAT_00497dac + iVar1 * 0x14) != (code *)0x0) {
    (**(code **)(&DAT_00497dac + iVar1 * 0x14))(&DAT_004e1b6c + param_1 * 0x28);
  }
  (&DAT_004e1b68)[param_1 * 10] = 0;
  return;
}


