
/* ==== __break @ 00478388 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00478388-00478388
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


