
/* ==== FUN_0043fa8d @ 0043fa8d ==== 
 * signature: uint __thiscall FUN_0043fa8d(void * this, int param_1)
 * body: 0043fa8d-0043fab4
 */

uint __thiscall FUN_0043fa8d(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_0046b6ac) {
    uVar1 = FUN_00442b10(this,param_1,4);
    return uVar1;
  }
  return (byte)PTR_DAT_0046b4a0[param_1 * 2] & 4;
}


