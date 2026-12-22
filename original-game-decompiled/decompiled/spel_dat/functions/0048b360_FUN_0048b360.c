
/* ==== FUN_0048b360 @ 0048b360 ==== 
 * signature: undefined __cdecl FUN_0048b360(FILE * param_1)
 * body: 0048b360-0048b3f2
 */

void __cdecl FUN_0048b360(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_00483730((byte *)s__s__d____null_ptr_assignment___004c72c4);
    return;
  }
  if (DAT_005361a4 == 0) {
    FUN_00483530((byte *)s__s__d____file_close_004c7394);
    FUN_00490551(param_1);
    return;
  }
  iVar1 = FUN_0049d319(DAT_00536194);
  iVar2 = FUN_0049d319((int)param_1);
  if (iVar2 == iVar1) {
    if (DAT_005361a4 == 0) {
      FUN_00483730((byte *)s__s__d____unopened_resource_file_a_004c7368);
      return;
    }
  }
  else {
    FUN_00490551(param_1);
  }
  return;
}


