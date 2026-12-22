
/* ==== __break @ 00473936 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00473936-00473936
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


