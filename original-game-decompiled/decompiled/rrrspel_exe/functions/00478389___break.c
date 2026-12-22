
/* ==== __break @ 00478389 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00478389-00478389
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


