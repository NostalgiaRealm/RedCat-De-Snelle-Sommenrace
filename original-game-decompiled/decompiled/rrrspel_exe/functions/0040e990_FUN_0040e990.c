
/* ==== FUN_0040e990 @ 0040e990 ==== 
 * signature: int __cdecl FUN_0040e990(int param_1)
 * body: 0040e990-0040e9b3
 */

int __cdecl FUN_0040e990(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a90b0;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a9170);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


