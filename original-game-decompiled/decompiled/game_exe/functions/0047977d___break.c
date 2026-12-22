
/* ==== __break @ 0047977d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047977d-0047977d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


