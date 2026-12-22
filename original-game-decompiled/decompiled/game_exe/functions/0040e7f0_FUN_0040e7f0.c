
/* ==== FUN_0040e7f0 @ 0040e7f0 ==== 
 * signature: int __cdecl FUN_0040e7f0(int param_1)
 * body: 0040e7f0-0040e813
 */

int __cdecl FUN_0040e7f0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004a1970;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4a1a30);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


