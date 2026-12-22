
/* ==== FUN_004433f0 @ 004433f0 ==== 
 * signature: undefined __stdcall FUN_004433f0(void)
 * body: 004433f0-004434c7
 */

void FUN_004433f0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  if (DAT_0047d5e8 != (int *)0x0) {
    iVar1 = *DAT_0047d5e8;
    piVar5 = DAT_0047d5e8;
    while (iVar1 != 0) {
      piVar2 = (int *)piVar5[4];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      piVar5[4] = 0;
      (*(code *)piVar5[8])(0);
      if (DAT_0047d5d8 == 100) {
        piVar5 = piVar5 + 7;
      }
      else {
        piVar5 = piVar5 + 9;
      }
      iVar1 = *piVar5;
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047d5f4);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047d60c);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0047d624);
  puVar4 = DAT_0047d658;
  while (puVar4 != (undefined4 *)0x0) {
    (*(code *)*puVar4)(puVar4[1]);
    puVar3 = (undefined4 *)puVar4[2];
    FUN_0044d596(puVar4);
    puVar4 = puVar3;
  }
  if ((DAT_0047d5f0 != (HANDLE)0x0) && (DAT_0047d644 != '\0')) {
    if (DAT_0047d650 != 0) {
      uVar6 = 0;
      do {
        HeapDestroy(*(HANDLE *)(DAT_0047d650 + uVar6 * 4));
        uVar6 = uVar6 + 1;
      } while (uVar6 <= DAT_0047d64c);
    }
    HeapDestroy(DAT_0047d5f0);
  }
  CoUninitialize();
  return;
}


