
/* ==== __break @ 10012b7e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10012b7e-10012b7e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


