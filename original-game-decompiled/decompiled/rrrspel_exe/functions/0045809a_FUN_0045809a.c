
/* ==== FUN_0045809a @ 0045809a ==== 
 * signature: undefined __cdecl FUN_0045809a(int param_1)
 * body: 0045809a-004580f6
 */

void __cdecl FUN_0045809a(int param_1)

{
  int iVar1;
  
  if (-1 < param_1) {
    iVar1 = FUN_00459360(0x50d070);
    if (param_1 <= iVar1) goto LAB_004580cd;
  }
  FUN_00465b80(s__s__d____Illegal_texture_number___0049e024);
LAB_004580cd:
  iVar1 = FUN_004533a0(&DAT_0050d070,param_1);
  FUN_00466230(*(int **)(iVar1 + 4));
  return;
}


