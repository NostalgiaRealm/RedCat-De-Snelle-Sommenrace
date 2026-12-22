
/* ==== FUN_00410100 @ 00410100 ==== 
 * signature: int __stdcall FUN_00410100(void)
 * body: 00410100-00410138
 */

int FUN_00410100(void)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004a91dc == 0) {
    FUN_00465b80(s__s___d__Array_of_active_cops_not_0048a610);
  }
  iVar1 = 0;
  piVar2 = &DAT_004a9188;
  do {
    if (*piVar2 == -1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a91d8);
  return -1;
}


