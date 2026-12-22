
/* ==== __break @ 0046cf6c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046cf6c-0046cf6c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


