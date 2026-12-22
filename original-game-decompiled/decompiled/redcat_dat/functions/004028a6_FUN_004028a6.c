
/* ==== FUN_004028a6 @ 004028a6 ==== 
 * signature: undefined __stdcall FUN_004028a6(void)
 * body: 004028a6-004028a7
 */

void FUN_004028a6(void)

{
  code *pcVar1;
  
  cRamc0004028 = cRamc0004028 + -0x28;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


