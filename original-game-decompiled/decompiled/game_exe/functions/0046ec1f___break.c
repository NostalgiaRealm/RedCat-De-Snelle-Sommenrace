
/* ==== __break @ 0046ec1f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec1f-0046ec1f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


