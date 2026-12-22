
/* ==== __break @ 0047838b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047838b-0047838b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


