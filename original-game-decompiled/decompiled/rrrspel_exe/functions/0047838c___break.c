
/* ==== __break @ 0047838c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047838c-0047838c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


