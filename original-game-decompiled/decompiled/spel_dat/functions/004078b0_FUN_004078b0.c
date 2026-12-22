
/* ==== FUN_004078b0 @ 004078b0 ==== 
 * signature: uint __cdecl FUN_004078b0(int param_1)
 * body: 004078b0-004078f7
 */

uint __cdecl FUN_004078b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004cad70 != param_1) {
    puVar2 = &DAT_004cad70;
    do {
      if (0x4cb477 < (int)puVar2) break;
      piVar1 = puVar2 + 9;
      puVar2 = puVar2 + 9;
      iVar3 = iVar3 + 1;
    } while (*piVar1 != param_1);
    if (iVar3 == 0x32) {
      return (uint)puVar2 & 0xffffff00;
    }
  }
  (&DAT_004cad70)[iVar3 * 9] = 0xffffffff;
  (&DAT_004cad74)[iVar3 * 9] = 0xffffffff;
  return CONCAT31((int3)((uint)(iVar3 * 0x24) >> 8),1);
}


