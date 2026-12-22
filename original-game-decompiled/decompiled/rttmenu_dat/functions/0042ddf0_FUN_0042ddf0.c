
/* ==== FUN_0042ddf0 @ 0042ddf0 ==== 
 * signature: undefined __cdecl FUN_0042ddf0(FILE * param_1)
 * body: 0042ddf0-0042de82
 */

void __cdecl FUN_0042ddf0(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_00423d00((byte *)s__s__d____null_ptr_assignment___00467304);
    return;
  }
  if (DAT_0048296c == 0) {
    FUN_00423b10((byte *)s__s__d____file_close_004673d4);
    FUN_00440873(param_1);
    return;
  }
  iVar1 = FUN_00449ac7(DAT_0048295c);
  iVar2 = FUN_00449ac7((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_0048296c == 0) {
      FUN_00423d00((byte *)s__s__d____unopened_resource_file_a_004673a8);
      return;
    }
  }
  else {
    FUN_00440873(param_1);
  }
  return;
}


