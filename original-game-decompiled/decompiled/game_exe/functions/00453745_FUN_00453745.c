
/* ==== FUN_00453745 @ 00453745 ==== 
 * signature: undefined __cdecl FUN_00453745(int param_1, undefined4 param_2)
 * body: 00453745-004537cb
 */

void __cdecl FUN_00453745(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_00453b50(0x505708);
    if (param_1 <= iVar1) goto LAB_00453778;
  }
  FUN_004611f0(s__s__d____Illegal_texture_number___004969c0);
LAB_00453778:
  iVar1 = FUN_0044ebf0(&DAT_00505708,param_1);
  FUN_004619c0(*(int **)(iVar1 + 4),param_2);
  iVar1 = FUN_0044ebf0(&DAT_00505708,param_1);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    FUN_004537cc(param_1);
  }
  return;
}


