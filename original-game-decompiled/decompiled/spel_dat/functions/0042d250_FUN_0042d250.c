
/* ==== FUN_0042d250 @ 0042d250 ==== 
 * signature: undefined __stdcall FUN_0042d250(void)
 * body: 0042d250-0042d2e3
 */

void FUN_0042d250(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_00500434;
  do {
    FUN_00490fe0();
    FUN_00490fe0();
    lVar2 = __ftol();
    *puVar1 = (int)lVar2;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x5004ad);
  return;
}


