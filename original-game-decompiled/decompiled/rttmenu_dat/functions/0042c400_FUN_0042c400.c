
/* ==== FUN_0042c400 @ 0042c400 ==== 
 * signature: undefined __stdcall FUN_0042c400(void)
 * body: 0042c400-0042c422
 */

void FUN_0042c400(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_0047874c;
  for (iVar1 = 10000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  DAT_0048238c = 0;
  DAT_00482390 = 1;
  return;
}


