
/* ==== __break @ 10012b7d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012b7d-10012b7d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


