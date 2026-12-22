
/* ==== FUN_0047b340 @ 0047b340 ==== 
 * signature: uint __thiscall FUN_0047b340(void * this, uint param_1, uint param_2)
 * body: 0047b340-0047b37a
 */

uint __thiscall FUN_0047b340(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0047b3a0(local_8);
  FUN_0047b440();
  return param_2 & param_1 | ~param_2 & uVar1;
}


