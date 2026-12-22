
/* ==== FUN_00438cb0 @ 00438cb0 ==== 
 * signature: int __thiscall FUN_00438cb0(void * this, undefined4 param_1)
 * body: 00438cb0-00438ccb
 */

int __thiscall FUN_00438cb0(void *this,undefined4 param_1)

{
  char cVar1;
  
  if (*(code **)((int)this + 8) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 8))(param_1);
    return -(uint)(cVar1 != '\0');
  }
  return 0xffff;
}


