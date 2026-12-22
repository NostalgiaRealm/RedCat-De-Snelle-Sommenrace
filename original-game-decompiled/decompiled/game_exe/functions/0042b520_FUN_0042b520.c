
/* ==== FUN_0042b520 @ 0042b520 ==== 
 * signature: undefined __stdcall FUN_0042b520(void)
 * body: 0042b520-0042b5b7
 */

void FUN_0042b520(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_004d5a78;
  do {
    FUN_0046df10();
    FUN_0046df10();
    lVar2 = __ftol();
    *puVar1 = (int)lVar2;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4d5af1);
  return;
}


