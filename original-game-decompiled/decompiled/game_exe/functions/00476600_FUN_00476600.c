
/* ==== FUN_00476600 @ 00476600 ==== 
 * signature: uint __thiscall FUN_00476600(void * this, uint param_1, uint param_2)
 * body: 00476600-0047663a
 */

uint __thiscall FUN_00476600(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00476660(local_8);
  FUN_00476700();
  return param_2 & param_1 | ~param_2 & uVar1;
}


