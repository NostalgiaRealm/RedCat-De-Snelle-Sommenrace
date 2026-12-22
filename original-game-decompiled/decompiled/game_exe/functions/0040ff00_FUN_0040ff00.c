
/* ==== FUN_0040ff00 @ 0040ff00 ==== 
 * signature: int __cdecl FUN_0040ff00(int param_1)
 * body: 0040ff00-0040ff3b
 */

int __cdecl FUN_0040ff00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (DAT_004a1a9c == 0) {
    FUN_004611f0(s__s___d__Array_of_active_cops_not_004835e0);
  }
  iVar1 = 0;
  piVar2 = &DAT_004a1a48;
  do {
    if (*piVar2 == param_1) {
      return iVar1;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a1a98);
  return -1;
}


