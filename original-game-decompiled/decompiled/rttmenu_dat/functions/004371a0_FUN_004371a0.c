
/* ==== FUN_004371a0 @ 004371a0 ==== 
 * signature: undefined __stdcall FUN_004371a0(void)
 * body: 004371a0-00437277
 */

void FUN_004371a0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  if (DAT_00483270 != (int *)0x0) {
    iVar1 = *DAT_00483270;
    piVar5 = DAT_00483270;
    while (iVar1 != 0) {
      piVar2 = (int *)piVar5[4];
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      piVar5[4] = 0;
      (*(code *)piVar5[8])(0);
      if (DAT_00483260 == 100) {
        piVar5 = piVar5 + 7;
      }
      else {
        piVar5 = piVar5 + 9;
      }
      iVar1 = *piVar5;
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_0048327c);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_00483294);
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_004832ac);
  puVar4 = DAT_004832e0;
  while (puVar4 != (undefined4 *)0x0) {
    (*(code *)*puVar4)(puVar4[1]);
    puVar3 = (undefined4 *)puVar4[2];
    FUN_0043eed0(puVar4);
    puVar4 = puVar3;
  }
  if ((DAT_00483278 != (HANDLE)0x0) && (DAT_004832cc != '\0')) {
    if (DAT_004832d8 != 0) {
      uVar6 = 0;
      do {
        HeapDestroy(*(HANDLE *)(DAT_004832d8 + uVar6 * 4));
        uVar6 = uVar6 + 1;
      } while (uVar6 <= DAT_004832d4);
    }
    HeapDestroy(DAT_00483278);
  }
  CoUninitialize();
  return;
}


