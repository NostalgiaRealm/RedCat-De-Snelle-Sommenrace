
/* ==== FUN_0045c7cc @ 0045c7cc ==== 
 * signature: undefined __cdecl FUN_0045c7cc(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 0045c7cc-0045c896
 */

void __cdecl FUN_0045c7cc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00505b74 == 0) {
    FUN_004611f0(s__s__d____viewport_array_not_init_0049889c);
  }
  if ((param_2 + param_4 < 0) || (DAT_0049990c < param_2 + param_4)) {
    FUN_004611f0(s__s__d____error_illegal_x_size_of_004988d8);
  }
  if ((param_3 + param_5 < 0) || (DAT_00499910 < param_3 + param_5)) {
    FUN_004611f0(s__s__d____error_illegal_y_size_of_00498928);
  }
  iVar2 = param_3 + param_5;
  iVar3 = param_2 + param_4;
  puVar1 = (undefined4 *)FUN_0045af80(DAT_00505b70,param_1);
  FUN_0045cd40((void *)*puVar1,param_2,param_3,iVar3,iVar2);
  return;
}


