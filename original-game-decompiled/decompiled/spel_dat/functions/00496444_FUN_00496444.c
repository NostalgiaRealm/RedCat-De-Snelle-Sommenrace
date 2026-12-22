
/* ==== FUN_00496444 @ 00496444 ==== 
 * signature: undefined4 * __stdcall FUN_00496444(void)
 * body: 00496444-004964f4
 */

undefined4 * FUN_00496444(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00542174 == DAT_00542164) {
    pvVar2 = HeapReAlloc(DAT_0054217c,0,DAT_00542178,(DAT_00542164 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00542164 = DAT_00542164 + 0x10;
    DAT_00542178 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_00542178 + DAT_00542174 * 0x14);
  pvVar2 = HeapAlloc(DAT_0054217c,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00542174 = DAT_00542174 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0054217c,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


