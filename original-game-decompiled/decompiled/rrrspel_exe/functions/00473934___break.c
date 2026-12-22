
/* ==== __break @ 00473934 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473934-00473934
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


