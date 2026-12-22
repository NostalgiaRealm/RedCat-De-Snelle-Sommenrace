
/* ==== FUN_00468b30 @ 00468b30 ==== 
 * signature: undefined __cdecl FUN_00468b30(int * param_1)
 * body: 00468b30-00468bcb
 */

void __cdecl FUN_00468b30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_004611f0(s__s__d____null_ptr_assignment___0049bf40);
    return;
  }
  if (DAT_0050b118 == 0) {
    FUN_00461040(s__s__d____file_close_0049c010);
    FUN_0046d630(param_1);
    return;
  }
  iVar1 = FUN_0047c310(DAT_0050b108);
  iVar2 = FUN_0047c310((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_0050b118 == 0) {
      FUN_004611f0(s__s__d____unopened_resource_file_a_0049bfe4);
      return;
    }
  }
  else {
    FUN_0046d630(param_1);
  }
  return;
}


