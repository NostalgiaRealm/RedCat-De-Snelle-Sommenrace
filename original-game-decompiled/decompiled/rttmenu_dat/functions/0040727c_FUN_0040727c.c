
/* ==== FUN_0040727c @ 0040727c ==== 
 * signature: undefined __cdecl FUN_0040727c(int param_1)
 * body: 0040727c-004072e5
 */

void __cdecl FUN_0040727c(int param_1)

{
  uint in_stack_ffffffe8;
  
  if ((-1 < param_1) && (param_1 < DAT_0046db00)) {
    FUN_004084d0((int)(&DAT_0046d900 + param_1 * 0x10));
    FUN_0043fed5(&stack0xffffffe8,0x14,&DAT_00455090);
    FUN_0042bd50(PTR_s_RedCat_ini_00455730);
    FUN_0042bec0(s_dbase_00455098,&stack0xffffffe8,(LPCSTR)0x1,in_stack_ffffffe8);
  }
  return;
}


