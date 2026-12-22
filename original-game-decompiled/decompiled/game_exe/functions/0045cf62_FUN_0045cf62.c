
/* ==== FUN_0045cf62 @ 0045cf62 ==== 
 * signature: undefined4 * __thiscall FUN_0045cf62(void * this, uint * param_1)
 * body: 0045cf62-0045cfd7
 */

undefined4 * __thiscall FUN_0045cf62(void *this,uint *param_1)

{
  size_t sVar1;
  uint _Size;
  undefined4 uVar2;
  
  sVar1 = _strlen((char *)param_1);
  _Size = sVar1 + 1;
  if (0 < (int)_Size) {
    uVar2 = FUN_0046cf20(_Size);
    *(undefined4 *)this = uVar2;
    _memset(*(void **)this,0,_Size);
    FUN_0046efc0(*(uint **)this,param_1);
    *(uint *)((int)this + 8) = _Size;
    *(undefined4 *)((int)this + 4) = 1;
  }
  return this;
}


