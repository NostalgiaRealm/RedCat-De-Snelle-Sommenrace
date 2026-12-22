
/* ==== __break @ 0047393d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047393d-0047393d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


