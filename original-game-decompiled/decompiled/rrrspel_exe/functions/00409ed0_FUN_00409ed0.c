
/* ==== FUN_00409ed0 @ 00409ed0 ==== 
 * signature: int __cdecl FUN_00409ed0(int param_1)
 * body: 00409ed0-00409efe
 */

int __cdecl FUN_00409ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_0048bc38;
  do {
    if (param_1 == *piVar1) {
      iVar2 = iVar2 + 1;
    }
    piVar1 = piVar1 + 0x16;
  } while ((int)piVar1 < 0x48bd40);
  if (param_1 == DAT_004dd358) {
    iVar2 = iVar2 + 1;
  }
  if (iVar2 < 2) {
    return 0;
  }
  return iVar2 + -1;
}


