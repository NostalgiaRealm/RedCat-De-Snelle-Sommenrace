
/* ==== FUN_100139b8 @ 100139b8 ==== 
 * signature: uint __thiscall FUN_100139b8(void * this, uint param_1, uint param_2)
 * body: 100139b8-100139ec
 */

uint __thiscall FUN_100139b8(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_10013a03(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_10013a95(uVar1);
  return uVar1;
}


