
/* ==== FUN_0040598c @ 0040598c ==== 
 * signature: undefined __thiscall FUN_0040598c(void * this, int param_1)
 * body: 0040598c-004059da
 */

void __thiscall FUN_0040598c(void *this,int param_1)

{
  void *extraout_ECX;
  
  if ((param_1 < 0) || (DAT_0043d3c8 < param_1)) {
    FUN_004017ca((byte *)s__get_ini_argument_value___s__d____0042edcc);
    this = extraout_ECX;
  }
  FUN_0041fbcb(this,&DAT_00438478 + param_1 * 200);
  return;
}


