
/* ==== __break @ 00492cdd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00492cdd-00492cdd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


