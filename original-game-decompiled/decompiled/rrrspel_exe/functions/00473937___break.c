
/* ==== __break @ 00473937 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473937-00473937
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


