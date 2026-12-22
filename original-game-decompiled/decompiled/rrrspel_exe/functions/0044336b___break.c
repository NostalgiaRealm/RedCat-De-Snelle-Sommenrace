
/* ==== __break @ 0044336b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0044336b-0044336b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


