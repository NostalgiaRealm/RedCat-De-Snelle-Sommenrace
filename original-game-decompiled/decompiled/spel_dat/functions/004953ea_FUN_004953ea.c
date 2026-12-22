
/* ==== FUN_004953ea @ 004953ea ==== 
 * signature: uint __thiscall FUN_004953ea(void * this, uint param_1)
 * body: 004953ea-00495420
 */

uint __thiscall FUN_004953ea(void *this,uint param_1)

{
  uint uVar1;
  
  if (DAT_004c8dcc < 2) {
    uVar1 = (byte)PTR_DAT_004c8bc0[param_1 * 2] & 4;
  }
  else {
    uVar1 = FUN_004943d0(this,param_1,4);
  }
  if (uVar1 == 0) {
    param_1 = (param_1 & 0xffffffdf) - 7;
  }
  return param_1;
}


