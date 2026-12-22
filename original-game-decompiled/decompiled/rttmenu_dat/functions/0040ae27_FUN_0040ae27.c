
/* ==== FUN_0040ae27 @ 0040ae27 ==== 
 * signature: undefined4 __stdcall FUN_0040ae27(void)
 * body: 0040ae27-0040ae8a
 */

undefined4 FUN_0040ae27(void)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  
  bVar1 = false;
  FUN_0040ade0();
  DVar2 = GetTickCount();
  while ((!bVar1 && (DVar3 = GetTickCount(), DVar3 - DVar2 < 10000))) {
    iVar4 = FUN_004127ea();
    if ((iVar4 == 1) || (iVar4 == 10000)) {
      bVar1 = true;
    }
  }
  FUN_0040ae1b();
  return 0;
}


