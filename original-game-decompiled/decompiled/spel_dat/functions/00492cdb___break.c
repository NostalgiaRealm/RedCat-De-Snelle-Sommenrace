
/* ==== __break @ 00492cdb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00492cdb-00492cdb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


