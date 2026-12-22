
/* ==== FUN_00476310 @ 00476310 ==== 
 * signature: undefined4 * __stdcall FUN_00476310(void)
 * body: 00476310-00476393
 */

undefined4 * FUN_00476310(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)0x0;
  iVar2 = 0;
  piVar3 = DAT_0051daf8;
  if (0 < DAT_0051eb00) {
    do {
      if (*piVar3 == 0) {
        iVar1 = FUN_00472aa0(0x20);
        DAT_0051daf8[iVar2] = iVar1;
        if ((undefined4 *)DAT_0051daf8[iVar2] != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)DAT_0051daf8[iVar2];
        }
        break;
      }
      if ((*(byte *)(*piVar3 + 0xc) & 0x83) == 0) {
        puVar4 = (undefined4 *)DAT_0051daf8[iVar2];
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < DAT_0051eb00);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    puVar4[7] = 0;
    puVar4[4] = 0xffffffff;
  }
  return puVar4;
}


