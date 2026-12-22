
/* ==== FUN_100124ed @ 100124ed ==== 
 * signature: undefined4 * __stdcall FUN_100124ed(void)
 * body: 100124ed-1001259d
 */

undefined4 * FUN_100124ed(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_1002f980 == DAT_1002f970) {
    pvVar2 = HeapReAlloc(DAT_1002faa4,0,DAT_1002f984,(DAT_1002f970 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_1002f970 = DAT_1002f970 + 0x10;
    DAT_1002f984 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_1002f984 + DAT_1002f980 * 0x14);
  pvVar2 = HeapAlloc(DAT_1002faa4,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_1002f980 = DAT_1002f980 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_1002faa4,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


