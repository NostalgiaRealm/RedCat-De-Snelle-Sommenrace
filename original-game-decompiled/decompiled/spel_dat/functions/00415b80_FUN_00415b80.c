
/* ==== FUN_00415b80 @ 00415b80 ==== 
 * signature: undefined __stdcall FUN_00415b80(void)
 * body: 00415b80-00415b99
 */

void FUN_00415b80(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004cc480;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4cd038);
  return;
}


