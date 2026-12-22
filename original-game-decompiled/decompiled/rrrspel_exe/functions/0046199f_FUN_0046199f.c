
/* ==== FUN_0046199f @ 0046199f ==== 
 * signature: undefined4 * __thiscall FUN_0046199f(void * this, uint * param_1)
 * body: 0046199f-00461ab6
 */

undefined4 * __thiscall FUN_0046199f(void *this,uint *param_1)

{
  size_t sVar1;
  uint _Size;
  undefined4 uVar2;
  
  sVar1 = _strlen((char *)param_1);
  _Size = sVar1 + 1;
  if ((int)_Size < 1) {
    FUN_00465b80(s__s__d____assignment_to_a_nul_siz_004a02b8);
  }
  if (*(int *)((int)this + 4) == 0) {
    uVar2 = FUN_004718b0(_Size);
    *(undefined4 *)this = uVar2;
    _memset(*(void **)this,0,_Size);
    FUN_00473ce0(*(uint **)this,param_1);
    *(uint *)((int)this + 8) = _Size;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)((int)this + 4) == 1) {
    FUN_004717a0(*(undefined **)this);
    uVar2 = FUN_004718b0(_Size);
    *(undefined4 *)this = uVar2;
    _memset(*(void **)this,0,_Size);
    FUN_00473ce0(*(uint **)this,param_1);
    *(uint *)((int)this + 8) = _Size;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    FUN_00465b80(s__s__d____unknown_string_status_004a02ec);
  }
  return this;
}


