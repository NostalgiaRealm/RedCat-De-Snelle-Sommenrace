
/* ==== __break @ 0047364b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047364b-0047364b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


