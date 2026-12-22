
/* ==== FUN_004536e8 @ 004536e8 ==== 
 * signature: undefined __cdecl FUN_004536e8(int param_1)
 * body: 004536e8-00453744
 */

void __cdecl FUN_004536e8(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_00453b50(0x505708);
    if (param_1 <= iVar1) goto LAB_0045371b;
  }
  FUN_004611f0(s__s__d____Illegal_texture_number___0049696c);
LAB_0045371b:
  iVar1 = FUN_0044ebf0(&DAT_00505708,param_1);
  FUN_004618a0(*(int **)(iVar1 + 4));
  return;
}


