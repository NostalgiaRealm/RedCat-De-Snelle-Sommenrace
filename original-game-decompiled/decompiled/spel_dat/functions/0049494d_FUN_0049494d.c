
/* ==== FUN_0049494d @ 0049494d ==== 
 * signature: undefined4 * __stdcall FUN_0049494d(void)
 * body: 0049494d-004949c4
 */

undefined4 * FUN_0049494d(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_00541148;
  if (0 < DAT_00542160) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_00541148[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_00541148[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_004949a8:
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
        puVar3 = (undefined4 *)DAT_00541148[iVar1];
        goto LAB_004949a8;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_00542160);
  }
  return (undefined4 *)0x0;
}


