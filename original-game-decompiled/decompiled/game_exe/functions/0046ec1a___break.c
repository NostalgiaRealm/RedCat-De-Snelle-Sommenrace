
/* ==== __break @ 0046ec1a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec1a-0046ec1a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


