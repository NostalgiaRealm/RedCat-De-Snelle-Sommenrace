
/* ==== __break @ 0046cf6e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046cf6e-0046cf6e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


