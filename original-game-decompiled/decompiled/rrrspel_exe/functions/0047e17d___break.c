
/* ==== __break @ 0047e17d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047e17d-0047e17d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


