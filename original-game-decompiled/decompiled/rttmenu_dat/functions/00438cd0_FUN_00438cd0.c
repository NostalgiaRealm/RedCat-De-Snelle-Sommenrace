
/* ==== FUN_00438cd0 @ 00438cd0 ==== 
 * signature: int __thiscall FUN_00438cd0(void * this, undefined4 param_1)
 * body: 00438cd0-00438ceb
 */

int __thiscall FUN_00438cd0(void *this,undefined4 param_1)

{
  char cVar1;
  
  if (*(code **)((int)this + 0xc) != (code *)0x0) {
    cVar1 = (**(code **)((int)this + 0xc))(param_1);
    return -(uint)(cVar1 != '\0');
  }
  return 0xffff;
}


