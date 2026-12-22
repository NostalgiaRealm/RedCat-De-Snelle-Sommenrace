
/* ==== FUN_0049bac0 @ 0049bac0 ==== 
 * signature: undefined4 * __cdecl FUN_0049bac0(int param_1)
 * body: 0049bac0-0049bb04
 */

undefined4 * __cdecl FUN_0049bac0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_004c9350;
  if (DAT_004c9354 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_004c9350 + DAT_004c93d0 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004c9350 + DAT_004c93d0 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


