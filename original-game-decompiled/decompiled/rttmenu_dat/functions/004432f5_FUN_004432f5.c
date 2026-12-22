
/* ==== FUN_004432f5 @ 004432f5 ==== 
 * signature: undefined __stdcall FUN_004432f5(void)
 * body: 004432f5-0044331d
 */

void FUN_004432f5(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00484900;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_004847e0 = 0;
  DAT_004847fc = 0;
  DAT_00484a04 = 0;
  DAT_004847f0 = 0;
  DAT_004847f4 = 0;
  DAT_004847f8 = 0;
  return;
}


