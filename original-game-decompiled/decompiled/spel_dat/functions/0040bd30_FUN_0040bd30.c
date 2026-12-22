
/* ==== FUN_0040bd30 @ 0040bd30 ==== 
 * signature: undefined __cdecl FUN_0040bd30(int param_1)
 * body: 0040bd30-0040bd54
 */

void __cdecl FUN_0040bd30(int param_1)

{
  void *this;
  int iVar1;
  
  iVar1 = param_1;
  this = (void *)FUN_0044cb20();
  FUN_0044cbc0(this,iVar1);
  *(undefined4 *)(&DAT_004ca02a + param_1 * 0xe1) = 0xffffffff;
  return;
}


