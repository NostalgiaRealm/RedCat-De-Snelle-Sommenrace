
/* ==== FUN_00447578 @ 00447578 ==== 
 * signature: undefined4 * __cdecl FUN_00447578(int param_1)
 * body: 00447578-004475bc
 */

undefined4 * __cdecl FUN_00447578(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0046bbc8;
  if (DAT_0046bbcc != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0046bbc8 + DAT_0046bc48 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0046bbc8 + DAT_0046bc48 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


