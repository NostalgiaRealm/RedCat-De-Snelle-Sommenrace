
/* ==== FUN_0041e6c0 @ 0041e6c0 ==== 
 * signature: undefined __stdcall FUN_0041e6c0(void)
 * body: 0041e6c0-0041e6d6
 */

void FUN_0041e6c0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0043e1dc;
  do {
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
  } while ((int)puVar1 < 0x43e27c);
  return;
}


