
/* ==== FUN_00410140 @ 00410140 ==== 
 * signature: int __cdecl FUN_00410140(int param_1)
 * body: 00410140-0041017b
 */

int __cdecl FUN_00410140(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004a91dc == 0) {
    FUN_00465b80(s__s___d__Array_of_active_cops_not_0048a670);
  }
  iVar1 = 0;
  piVar2 = &DAT_004a9188;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a91d8);
  return -1;
}


