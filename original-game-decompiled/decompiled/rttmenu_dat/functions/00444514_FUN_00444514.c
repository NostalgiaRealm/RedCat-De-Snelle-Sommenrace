
/* ==== FUN_00444514 @ 00444514 ==== 
 * signature: undefined4 * __stdcall FUN_00444514(void)
 * body: 00444514-004445c4
 */

undefined4 * FUN_00444514(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_004847d4 == DAT_004847c4) {
    pvVar2 = HeapReAlloc(DAT_004847dc,0,DAT_004847d8,(DAT_004847c4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_004847c4 = DAT_004847c4 + 0x10;
    DAT_004847d8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_004847d8 + DAT_004847d4 * 0x14);
  pvVar2 = HeapAlloc(DAT_004847dc,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_004847d4 = DAT_004847d4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_004847dc,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


