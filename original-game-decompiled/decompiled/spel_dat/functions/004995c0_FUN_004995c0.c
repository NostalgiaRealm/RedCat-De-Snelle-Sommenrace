
/* ==== FUN_004995c0 @ 004995c0 ==== 
 * signature: uint __thiscall FUN_004995c0(void * this, int param_1)
 * body: 004995c0-004995e7
 */

uint __thiscall FUN_004995c0(void *this,int param_1)

{
  uint uVar1;
  
  if (1 < DAT_004c8dcc) {
    uVar1 = FUN_004943d0(this,param_1,8);
    return uVar1;
  }
  return (byte)PTR_DAT_004c8bc0[param_1 * 2] & 8;
}


