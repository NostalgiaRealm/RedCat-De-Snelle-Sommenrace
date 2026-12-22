
/* ==== __break @ 0046cf6f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046cf6f-0046cf6f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


