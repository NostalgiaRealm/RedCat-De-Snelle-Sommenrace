
/* ==== __break @ 0044336d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0044336d-0044336d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


