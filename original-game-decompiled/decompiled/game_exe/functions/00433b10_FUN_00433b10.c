
/* ==== FUN_00433b10 @ 00433b10 ==== 
 * signature: undefined __cdecl FUN_00433b10(int param_1)
 * body: 00433b10-00433ba2
 */

void __cdecl FUN_00433b10(int param_1)

{
  int iVar1;
  
  if ((param_1 < 0) || (9 < param_1)) {
    FUN_004611f0(s__s___d__Illegal_index_active_pat_0049119c);
  }
  iVar1 = FUN_00433080(*(int *)(&DAT_004da24c + param_1 * 0x28));
  iVar1 = (&DAT_004da3c8)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_004611f0(s__s___d__Incorrect_path_type___d_004911fc);
  }
  if (*(code **)(&DAT_00490cc4 + iVar1 * 0x14) != (code *)0x0) {
    (**(code **)(&DAT_00490cc4 + iVar1 * 0x14))(&DAT_004da234 + param_1 * 0x28);
  }
  (&DAT_004da230)[param_1 * 10] = 0;
  return;
}


