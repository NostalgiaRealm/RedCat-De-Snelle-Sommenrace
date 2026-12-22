
/* ==== FUN_0043fab5 @ 0043fab5 ==== 
 * signature: uint __thiscall FUN_0043fab5(void * this, int param_1)
 * body: 0043fab5-0043fadc
 */

uint __thiscall FUN_0043fab5(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0046b6ac) {
    uVar1 = FUN_00442b10(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_0046b4a0[param_1 * 2] & 8;
}


