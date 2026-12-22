
/* ==== __break @ 0046cf6d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046cf6d-0046cf6d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


