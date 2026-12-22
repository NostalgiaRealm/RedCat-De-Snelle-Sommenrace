
/* ==== FUN_00445850 @ 00445850 ==== 
 * signature: int __thiscall FUN_00445850(void * this, undefined4 param_1)
 * body: 00445850-0044586b
 */

int __thiscall FUN_00445850(void *this,undefined4 param_1)

{
  char cVar1;
  
  if (*(code **)((int)this + 0x10) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 0x10))(param_1);
    return -(uint)(cVar1 != '\0');
  }
  return 0xffff;
}


