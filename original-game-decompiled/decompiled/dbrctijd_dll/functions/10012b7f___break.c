
/* ==== __break @ 10012b7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012b7f-10012b7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


