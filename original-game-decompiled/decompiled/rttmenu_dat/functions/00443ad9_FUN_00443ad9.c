
/* ==== FUN_00443ad9 @ 00443ad9 ==== 
 * signature: undefined4 * __stdcall FUN_00443ad9(void)
 * body: 00443ad9-00443b50
 */

undefined4 * FUN_00443ad9(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = 0;
  piVar4 = DAT_004837a4;
  if (0 < DAT_004847c0) {
    do {
      if (*piVar4 == 0) {
        pvVar2 = _malloc(0x20);
        DAT_004837a4[iVar1] = (int)pvVar2;
        puVar3 = (undefined4 *)DAT_004837a4[iVar1];
        if (puVar3 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
LAB_00443b34:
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
        puVar3 = (undefined4 *)DAT_004837a4[iVar1];
        goto LAB_00443b34;
      }
      iVar1 = iVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar1 < DAT_004847c0);
  }
  return (undefined4 *)0x0;
}


