
/* ==== FUN_00415310 @ 00415310 ==== 
 * signature: undefined __stdcall FUN_00415310(void)
 * body: 00415310-00415329
 */

void FUN_00415310(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_004a9950;
  do {
    puVar1[-2] = 0;
    *puVar1 = 0;
    puVar1[-1] = 0;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x4aa508);
  return;
}


