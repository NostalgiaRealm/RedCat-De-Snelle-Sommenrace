
/* ==== FUN_004580f7 @ 004580f7 ==== 
 * signature: undefined __cdecl FUN_004580f7(int param_1, undefined4 param_2)
 * body: 004580f7-0045817d
 */

void __cdecl FUN_004580f7(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_00459360(0x50d070);
    if (param_1 <= iVar1) goto LAB_0045812a;
  }
  FUN_00465b80(s__s__d____Illegal_texture_number___0049e078);
LAB_0045812a:
  iVar1 = FUN_004533a0(&DAT_0050d070,param_1);
  FUN_00466350(*(int **)(iVar1 + 4),param_2);
  iVar1 = FUN_004533a0(&DAT_0050d070,param_1);
  if (*(int *)(iVar1 + 0x2c) == 0) {
    FUN_0045817e(param_1);
  }
  return;
}


