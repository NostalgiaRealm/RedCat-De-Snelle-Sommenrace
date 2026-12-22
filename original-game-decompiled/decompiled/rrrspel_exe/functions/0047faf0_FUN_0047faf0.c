
/* ==== FUN_0047faf0 @ 0047faf0 ==== 
 * signature: undefined * __cdecl FUN_0047faf0(int param_1)
 * body: 0047faf0-0047fb36
 */

undefined * __cdecl FUN_0047faf0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_004a6e40;
  if (DAT_004a6e44 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_004a6e40 + DAT_004a6ec0 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004a6e40 + DAT_004a6ec0 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return (undefined *)puVar2;
}


