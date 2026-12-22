
/* ==== __break @ 00492cde ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00492cde-00492cde
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


