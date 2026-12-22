
/* ==== __break @ 004718fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004718fd-004718fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


