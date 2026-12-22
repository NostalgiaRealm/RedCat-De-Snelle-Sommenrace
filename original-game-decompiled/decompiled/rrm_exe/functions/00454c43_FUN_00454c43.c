
/* ==== FUN_00454c43 @ 00454c43 ==== 
 * signature: uint __thiscall FUN_00454c43(void * this, uint param_1, uint param_2)
 * body: 00454c43-00454c77
 */

uint __thiscall FUN_00454c43(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00454c8e(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00454d20(uVar1);
  return uVar1;
}


