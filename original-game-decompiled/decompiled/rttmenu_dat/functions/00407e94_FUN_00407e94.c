
/* ==== FUN_00407e94 @ 00407e94 ==== 
 * signature: undefined __cdecl FUN_00407e94(int param_1)
 * body: 00407e94-00407f00
 */

void __cdecl FUN_00407e94(int param_1)

{
  int iVar1;
  uint in_stack_ffffffe4;
  
  FUN_0042bd50(PTR_s_RedCat_ini_00455730);
  FUN_0040783d(param_1);
  FUN_0043f2ae(&stack0xffffffe4,&DAT_00455308);
  iVar1 = FUN_0040786b(param_1);
  FUN_0042bec0(s_GAMES_00455310,&stack0xffffffe4,*(LPCSTR *)(&DAT_0046fa28 + iVar1 * 0x110),
               in_stack_ffffffe4);
  return;
}


