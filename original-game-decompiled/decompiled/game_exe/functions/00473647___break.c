
/* ==== __break @ 00473647 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473647-00473647
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


