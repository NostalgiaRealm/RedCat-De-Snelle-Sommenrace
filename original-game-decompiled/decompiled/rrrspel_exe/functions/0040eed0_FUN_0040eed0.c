
/* ==== FUN_0040eed0 @ 0040eed0 ==== 
 * signature: undefined4 __stdcall FUN_0040eed0(void)
 * body: 0040eed0-0040eef7
 */

undefined4 FUN_0040eed0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a90b4;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0x4a9174);
  return 1;
}


