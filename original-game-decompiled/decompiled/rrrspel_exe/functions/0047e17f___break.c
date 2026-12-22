
/* ==== __break @ 0047e17f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047e17f-0047e17f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


