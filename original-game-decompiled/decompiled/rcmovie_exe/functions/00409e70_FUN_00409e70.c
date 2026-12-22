
/* ==== FUN_00409e70 @ 00409e70 ==== 
 * signature: undefined __cdecl FUN_00409e70(FILE * param_1)
 * body: 00409e70-00409f14
 */

void __cdecl FUN_00409e70(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_004017ca((byte *)s__s__d____null_ptr_assignment___0043131c);
  }
  else if (DAT_0043d430 == 0) {
    FUN_004014f6((byte *)s__s__d____file_close_00431348);
    FUN_0041f2b8(param_1);
  }
  else {
    iVar1 = FUN_00427cf4((int)param_1);
    iVar2 = FUN_00427cf4(DAT_0043d420);
    if (iVar1 == iVar2) {
      if (DAT_0043d430 == 0) {
        FUN_004017ca((byte *)s__s__d____unopened_resource_file_a_0043136c);
      }
    }
    else {
      FUN_0041f2b8(param_1);
    }
  }
  return;
}


