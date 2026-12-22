
/* ==== __break @ 0046ec1b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec1b-0046ec1b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


