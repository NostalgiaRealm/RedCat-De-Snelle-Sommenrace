
/* ==== FUN_00445810 @ 00445810 ==== 
 * signature: int __thiscall FUN_00445810(void * this, undefined4 param_1)
 * body: 00445810-0044582b
 */

int __thiscall FUN_00445810(void *this,undefined4 param_1)

{
  char cVar1;
  
  if (*(code **)((int)this + 8) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 8))(param_1);
    return -(uint)(cVar1 != '\0');
  }
  return 0xffff;
}


