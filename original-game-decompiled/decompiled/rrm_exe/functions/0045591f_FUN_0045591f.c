
/* ==== FUN_0045591f @ 0045591f ==== 
 * signature: undefined4 * __cdecl FUN_0045591f(int param_1)
 * body: 0045591f-00455963
 */

undefined4 * __cdecl FUN_0045591f(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00475b18;
  if (DAT_00475b1c != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00475b18 + DAT_00475b98 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00475b18 + DAT_00475b98 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


