
/* ==== __break @ 00492cdf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00492cdf-00492cdf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


