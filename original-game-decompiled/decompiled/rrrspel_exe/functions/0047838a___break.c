
/* ==== __break @ 0047838a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047838a-0047838a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


