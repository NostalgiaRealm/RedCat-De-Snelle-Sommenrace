
/* ==== FUN_004524a2 @ 004524a2 ==== 
 * signature: undefined4 * __stdcall FUN_004524a2(void)
 * body: 004524a2-00452519
 */

undefined4 * FUN_004524a2(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_0047dd28;
  if (0 < DAT_0047ed40) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_0047dd28[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_0047dd28[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_004524fd:
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        puVar3[4] = 0xffffffff;
        puVar3[1] = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        puVar3[7] = 0;
        return puVar3;
      }
      if ((*(byte *)(*piVar4 + 0xc) & 0x83) == 0) {
        puVar3 = (undefined4 *)DAT_0047dd28[iVar1];
        goto LAB_004524fd;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_0047ed40);
  }
  return (undefined4 *)0x0;
}


