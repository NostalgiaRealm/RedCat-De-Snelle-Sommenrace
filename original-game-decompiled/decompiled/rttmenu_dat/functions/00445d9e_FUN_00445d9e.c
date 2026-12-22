
/* ==== FUN_00445d9e @ 00445d9e ==== 
 * signature: uint __thiscall FUN_00445d9e(void * this, uint param_1, uint param_2)
 * body: 00445d9e-00445dd2
 */

uint __thiscall FUN_00445d9e(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00445de9(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00445e7b(uVar1);
  return uVar1;
}


