
/* ==== FUN_10010ef4 @ 10010ef4 ==== 
 * signature: undefined __stdcall FUN_10010ef4(void)
 * body: 10010ef4-10010f68
 */

void FUN_10010ef4(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if (0 < DAT_1002f980) {
    puVar2 = (undefined4 *)((int)DAT_1002f984 + 0xc);
    do {
      VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
      VirtualFree((LPVOID)*puVar2,0,0x8000);
      HeapFree(DAT_1002faa4,0,(LPVOID)puVar2[1]);
      puVar2 = puVar2 + 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1002f980);
  }
  HeapFree(DAT_1002faa4,0,DAT_1002f984);
  HeapDestroy(DAT_1002faa4);
  return;
}


