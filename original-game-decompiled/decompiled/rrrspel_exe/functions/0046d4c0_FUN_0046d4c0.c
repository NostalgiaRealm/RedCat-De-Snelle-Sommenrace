
/* ==== FUN_0046d4c0 @ 0046d4c0 ==== 
 * signature: undefined __cdecl FUN_0046d4c0(int * param_1)
 * body: 0046d4c0-0046d55b
 */

void __cdecl FUN_0046d4c0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00465b80(s__s__d____null_ptr_assignment___004a35f8);
    return;
  }
  if (DAT_00512a90 == 0) {
    FUN_004659d0(s__s__d____file_close_004a36c8);
    FUN_00471fa0(param_1);
    return;
  }
  iVar1 = FUN_00481580(DAT_00512a80);
  iVar2 = FUN_00481580((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_00512a90 == 0) {
      FUN_00465b80(s__s__d____unopened_resource_file_a_004a369c);
      return;
    }
  }
  else {
    FUN_00471fa0(param_1);
  }
  return;
}


