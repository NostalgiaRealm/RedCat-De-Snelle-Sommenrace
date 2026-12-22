
/* ==== FUN_0045d01f @ 0045d01f ==== 
 * signature: undefined4 * __thiscall FUN_0045d01f(void * this, uint * param_1)
 * body: 0045d01f-0045d136
 */

undefined4 * __thiscall FUN_0045d01f(void *this,uint *param_1)

{
  size_t sVar1;
  uint _Size;
  undefined4 uVar2;
  
  sVar1 = _strlen((char *)param_1);
  _Size = sVar1 + 1;
  if ((int)_Size < 1) {
    FUN_004611f0(s__s__d____assignment_to_a_nul_siz_00498c00);
  }
  if (*(int *)((int)this + 4) == 0) {
    uVar2 = FUN_0046cf20(_Size);
    *(undefined4 *)this = uVar2;
    _memset(*(void **)this,0,_Size);
    FUN_0046efc0(*(uint **)this,param_1);
    *(uint *)((int)this + 8) = _Size;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)((int)this + 4) == 1) {
    FUN_0046cd30(*(undefined **)this);
    uVar2 = FUN_0046cf20(_Size);
    *(undefined4 *)this = uVar2;
    _memset(*(void **)this,0,_Size);
    FUN_0046efc0(*(uint **)this,param_1);
    *(uint *)((int)this + 8) = _Size;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    FUN_004611f0(s__s__d____unknown_string_status_00498c34);
  }
  return this;
}


