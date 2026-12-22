
/* ==== FUN_00409e00 @ 00409e00 ==== 
 * signature: int __cdecl FUN_00409e00(int param_1)
 * body: 00409e00-00409e2e
 */

int __cdecl FUN_00409e00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_00484b68;
  do {
    if (param_1 == *piVar1) {
      iVar2 = iVar2 + 1;
    }
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar1 < 0x484c70);
  if (param_1 == DAT_004d5c20) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 2) {
    return 0;
  }
  return iVar2 + -1;
}


