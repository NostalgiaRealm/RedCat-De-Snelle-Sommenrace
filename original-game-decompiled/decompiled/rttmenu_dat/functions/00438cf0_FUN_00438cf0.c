
/* ==== FUN_00438cf0 @ 00438cf0 ==== 
 * signature: int __thiscall FUN_00438cf0(void * this, undefined4 param_1)
 * body: 00438cf0-00438d0b
 */

int __thiscall FUN_00438cf0(void *this,undefined4 param_1)

{
  char cVar1;
  
  if (*(code **)((int)this + 0x10) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 0x10))(param_1);
    return -(uint)(cVar1 != '\0');
  }
  return 0xffff;
}


