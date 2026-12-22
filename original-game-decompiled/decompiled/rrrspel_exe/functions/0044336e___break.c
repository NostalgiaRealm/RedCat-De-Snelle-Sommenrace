
/* ==== __break @ 0044336e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0044336e-0044336e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


