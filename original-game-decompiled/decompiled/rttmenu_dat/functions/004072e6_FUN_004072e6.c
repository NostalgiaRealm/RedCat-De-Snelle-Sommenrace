
/* ==== FUN_004072e6 @ 004072e6 ==== 
 * signature: undefined __cdecl FUN_004072e6(int param_1)
 * body: 004072e6-0040734f
 */

void __cdecl FUN_004072e6(int param_1)

{
  uint in_stack_ffffffe8;
  
  if ((-1 < param_1) && (param_1 < DAT_0046db00)) {
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043fed5(&stack0xffffffe8,0x14,&DAT_004550a0);
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    FUN_0042bec0(s_dbase_004550a8,&stack0xffffffe8,(LPCSTR)0x0,in_stack_ffffffe8);
  }
  return;
}


