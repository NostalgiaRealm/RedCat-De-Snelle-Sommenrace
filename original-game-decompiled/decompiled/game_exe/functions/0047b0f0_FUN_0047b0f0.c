
/* ==== FUN_0047b0f0 @ 0047b0f0 ==== 
 * signature: undefined * __cdecl FUN_0047b0f0(int param_1)
 * body: 0047b0f0-0047b136
 */

undefined * __cdecl FUN_0047b0f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0049f790;
  if (DAT_0049f794 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_0049f790 + DAT_0049f810 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0049f790 + DAT_0049f810 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return (undefined *)puVar2;
}


