
/* ==== __break @ 00473935 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473935-00473935
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


