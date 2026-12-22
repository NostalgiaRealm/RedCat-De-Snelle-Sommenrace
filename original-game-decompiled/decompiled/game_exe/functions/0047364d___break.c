
/* ==== __break @ 0047364d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047364d-0047364d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


