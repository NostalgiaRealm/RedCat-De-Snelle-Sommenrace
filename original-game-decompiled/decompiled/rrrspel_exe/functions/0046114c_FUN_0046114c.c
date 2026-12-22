
/* ==== FUN_0046114c @ 0046114c ==== 
 * signature: undefined __cdecl FUN_0046114c(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0046114c-00461216
 */

void __cdecl FUN_0046114c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0050d4ec == 0) {
    FUN_00465b80(s__s__d____viewport_array_not_init_0049ff54);
  }
  if ((param_2 + param_4 < 0) || (DAT_004a0fc4 < param_2 + param_4)) {
    FUN_00465b80(s__s__d____error_illegal_x_size_of_0049ff90);
  }
  if ((param_3 + param_5 < 0) || (DAT_004a0fc8 < param_3 + param_5)) {
    FUN_00465b80(s__s__d____error_illegal_y_size_of_0049ffe0);
  }
  iVar2 = param_3 + param_5;
  iVar3 = param_2 + param_4;
  puVar1 = (undefined4 *)FUN_004658f0(DAT_0050d4e8,param_1);
  FUN_004616c0((void *)*puVar1,param_2,param_3,iVar3,iVar2);
  return;
}


