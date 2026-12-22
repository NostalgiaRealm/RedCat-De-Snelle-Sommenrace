
/* ==== FUN_00426f61 @ 00426f61 ==== 
 * signature: undefined4 * __cdecl FUN_00426f61(int param_1)
 * body: 00426f61-00426fa5
 */

undefined4 * __cdecl FUN_00426f61(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_00437100;
  if (DAT_00437104 != param_1) {
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 3;
      if (&DAT_00437100 + DAT_00437180 * 3 <= puVar2) break;
      piVar1 = puVar3 + 4;
      puVar3 = puVar2;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00437100 + DAT_00437180 * 3 <= puVar2) || (puVar2[1] != param_1)) {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


