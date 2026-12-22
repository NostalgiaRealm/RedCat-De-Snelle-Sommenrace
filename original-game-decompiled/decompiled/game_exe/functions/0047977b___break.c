
/* ==== __break @ 0047977b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047977b-0047977b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


