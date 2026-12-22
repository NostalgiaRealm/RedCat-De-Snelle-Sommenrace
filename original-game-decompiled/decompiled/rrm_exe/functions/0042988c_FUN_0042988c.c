
/* ==== FUN_0042988c @ 0042988c ==== 
 * signature: undefined __thiscall FUN_0042988c(void * this, int param_1)
 * body: 0042988c-004298da
 */

void __thiscall FUN_0042988c(void *this,int param_1)

{
  void *extraout_ECX;
  
  if ((param_1 < 0) || (DAT_0047c840 < param_1)) {
    FUN_004265ba((byte *)s__get_ini_argument_value___s__d____0046a870);
    this = extraout_ECX;
  }
  FUN_0044dd7d(this,&DAT_004778f0 + param_1 * 200);
  return;
}


