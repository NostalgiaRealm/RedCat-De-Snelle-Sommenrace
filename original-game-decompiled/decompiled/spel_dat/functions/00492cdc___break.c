
/* ==== __break @ 00492cdc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00492cdc-00492cdc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


