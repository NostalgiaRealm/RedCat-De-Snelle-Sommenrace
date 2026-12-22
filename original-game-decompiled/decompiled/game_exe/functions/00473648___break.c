
/* ==== __break @ 00473648 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473648-00473648
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


