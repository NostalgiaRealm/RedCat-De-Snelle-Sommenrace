
/* ==== FUN_004253cd @ 004253cd ==== 
 * signature: uint __thiscall FUN_004253cd(void * this, uint param_1, uint param_2)
 * body: 004253cd-00425401
 */

uint __thiscall FUN_004253cd(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_00425418(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_004254aa(uVar1);
  return uVar1;
}


