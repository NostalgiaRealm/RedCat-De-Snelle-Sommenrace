
/* ==== __break @ 004718fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004718fb-004718fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


