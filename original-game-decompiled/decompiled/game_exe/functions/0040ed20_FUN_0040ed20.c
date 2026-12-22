
/* ==== FUN_0040ed20 @ 0040ed20 ==== 
 * signature: undefined4 __stdcall FUN_0040ed20(void)
 * body: 0040ed20-0040ed47
 */

undefined4 FUN_0040ed20(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a1974;
  do {
    puVar1[-1] = 0xffffffff;
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1 = puVar1 + 6;
  } while ((int)puVar1 < 0x4a1a34);
  return 1;
}


