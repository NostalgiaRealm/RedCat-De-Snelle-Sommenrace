
/* ==== __break @ 0046ec15 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046ec15-0046ec15
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


