
/* ==== __break @ 0046ec19 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec19-0046ec19
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


