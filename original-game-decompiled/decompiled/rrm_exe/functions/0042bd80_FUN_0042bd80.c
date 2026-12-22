
/* ==== FUN_0042bd80 @ 0042bd80 ==== 
 * signature: undefined __cdecl FUN_0042bd80(FILE * param_1)
 * body: 0042bd80-0042be24
 */

void __cdecl FUN_0042bd80(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (FILE *)0x0) {
    FUN_004265ba((byte *)s__s__d____null_ptr_assignment___0046bcb8);
  }
  else if (DAT_0047c8ec == 0) {
    FUN_004262e6((byte *)s__s__d____file_close_0046bce4);
    FUN_0044e6be(param_1);
  }
  else {
    iVar1 = FUN_00457a58((int)param_1);
    iVar2 = FUN_00457a58(DAT_0047c8dc);
    if (iVar1 == iVar2) {
      if (DAT_0047c8ec == 0) {
        FUN_004265ba((byte *)s__s__d____unopened_resource_file_a_0046bd08);
      }
    }
    else {
      FUN_0044e6be(param_1);
    }
  }
  return;
}


