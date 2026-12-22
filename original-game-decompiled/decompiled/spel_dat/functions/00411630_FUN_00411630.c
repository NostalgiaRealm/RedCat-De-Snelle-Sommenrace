
/* ==== FUN_00411630 @ 00411630 ==== 
 * signature: undefined4 __stdcall FUN_00411630(void)
 * body: 00411630-00411657
 */

undefined4 FUN_00411630(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004cb71c;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0x4cb7dc);
  return 1;
}


