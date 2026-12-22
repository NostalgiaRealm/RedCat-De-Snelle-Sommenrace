
/* ==== FUN_004246e0 @ 004246e0 ==== 
 * signature: undefined __cdecl FUN_004246e0(int * param_1, undefined4 * param_2)
 * body: 004246e0-00424773
 */

void __cdecl FUN_004246e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_retaddr;
  int local_6c [27];
  
  piVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 6;
  FUN_004245b0(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,local_6c);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_get_desc_of_s_004647bc);
    *param_1 = local_6c[2];
    *param_2 = local_6c[1];
    return;
  }
  *unaff_retaddr = local_6c[1];
  *param_1 = local_6c[0];
  return;
}


