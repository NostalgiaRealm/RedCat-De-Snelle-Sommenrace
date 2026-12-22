
/* ==== __break @ 0046ec1d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec1d-0046ec1d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


