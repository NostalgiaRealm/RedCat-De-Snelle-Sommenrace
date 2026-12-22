
/* ==== FUN_0042bcf0 @ 0042bcf0 ==== 
 * signature: undefined __stdcall FUN_0042bcf0(void)
 * body: 0042bcf0-0042bd87
 */

void FUN_0042bcf0(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_004dd1b0;
  do {
    FUN_00472880();
    FUN_00472880();
    lVar2 = __ftol();
    *puVar1 = (int)lVar2;
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x4dd229);
  return;
}


