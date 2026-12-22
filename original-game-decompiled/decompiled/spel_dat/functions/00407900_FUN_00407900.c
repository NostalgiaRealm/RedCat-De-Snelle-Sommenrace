
/* ==== FUN_00407900 @ 00407900 ==== 
 * signature: int __cdecl FUN_00407900(int param_1)
 * body: 00407900-00407932
 */

int __cdecl FUN_00407900(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (DAT_004cad70 != param_1) {
    puVar3 = &DAT_004cad70;
    do {
      if (0x4cb477 < (int)puVar3) break;
      piVar1 = puVar3 + 9;
      puVar3 = puVar3 + 9;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
    if (iVar2 == 0x32) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


