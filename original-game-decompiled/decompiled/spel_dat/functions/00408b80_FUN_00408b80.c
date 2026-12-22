
/* ==== FUN_00408b80 @ 00408b80 ==== 
 * signature: undefined4 __cdecl FUN_00408b80(int param_1)
 * body: 00408b80-00408c74
 */

undefined4 __cdecl FUN_00408b80(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < DAT_00508a20) {
    piVar2 = &DAT_00504920;
    do {
      if ((((piVar2[2] == 0xb) && (*(int *)(&DAT_004cad88 + param_1 * 0x24) == 0)) && (*piVar2 != 0)
          ) && ((piVar2[0xce] == 0 && (*piVar2 == (&DAT_004cad78)[param_1 * 9])))) {
        (&DAT_004cad74)[param_1 * 9] = 6;
        *(int *)(&DAT_004cad84 + param_1 * 0x24) = iVar1;
        *(undefined4 *)(&DAT_004cad80 + param_1 * 0x24) = 0;
        (&DAT_00504c58)[iVar1 * 0xd0] = 1;
        return CONCAT31((int3)((uint)(iVar1 * 3) >> 8),1);
      }
      if (((piVar2[2] == 0xc) && (*(int *)(&DAT_004cad88 + param_1 * 0x24) == 1)) &&
         ((*piVar2 != 0 && ((piVar2[0xce] == 0 && (*piVar2 == (&DAT_004cad78)[param_1 * 9])))))) {
        (&DAT_004cad74)[param_1 * 9] = 6;
        *(int *)(&DAT_004cad84 + param_1 * 0x24) = iVar1;
        *(undefined4 *)(&DAT_004cad80 + param_1 * 0x24) = 0;
        (&DAT_00504c58)[iVar1 * 0xd0] = 1;
        return CONCAT31((int3)((uint)(iVar1 * 0x340) >> 8),1);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0xd0;
    } while (iVar1 < DAT_00508a20);
  }
  return 0;
}


