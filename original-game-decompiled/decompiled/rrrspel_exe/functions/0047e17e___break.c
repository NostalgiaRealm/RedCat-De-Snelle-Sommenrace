
/* ==== __break @ 0047e17e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047e17e-0047e17e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


