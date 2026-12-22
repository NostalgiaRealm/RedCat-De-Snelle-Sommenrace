
/* ==== FUN_00411110 @ 00411110 ==== 
 * signature: int __cdecl FUN_00411110(int param_1)
 * body: 00411110-00411133
 */

int __cdecl FUN_00411110(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004cb718;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = piVar2 + 6;
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4cb7d8);
  if (iVar1 == 8) {
    iVar1 = -1;
  }
  return iVar1;
}


