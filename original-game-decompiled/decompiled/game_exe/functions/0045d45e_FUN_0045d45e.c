
/* ==== FUN_0045d45e @ 0045d45e ==== 
 * signature: undefined4 * __thiscall FUN_0045d45e(void * this, uint * param_1)
 * body: 0045d45e-0045d5d8
 */

undefined4 * __thiscall FUN_0045d45e(void *this,uint *param_1)

{
  uint *_Str;
  size_t sVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  
  _Str = *(uint **)this;
  sVar1 = _strlen((char *)_Str);
  iVar2 = sVar1 + 1;
  sVar1 = _strlen((char *)param_1);
  iVar3 = sVar1 + 1;
  if (iVar2 + iVar3 < 1) {
    FUN_004611f0(s__s__d____error_assignment_to_a_n_00498d9c);
  }
  if (*(int *)((int)this + 4) == 0) {
    puVar4 = (uint *)FUN_0046cf20(iVar2 + iVar3);
    _memset(puVar4,0,iVar2 + iVar3);
    FUN_0046efc0(puVar4,_Str);
    FUN_0046efc0((uint *)((int)puVar4 + iVar2),param_1);
    *(uint **)this = puVar4;
    *(int *)((int)this + 8) = iVar2 + iVar3;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)((int)this + 4) == 1) {
    puVar4 = (uint *)FUN_0046cf20(iVar2 + iVar3);
    _memset(puVar4,0,iVar2 + iVar3);
    FUN_0046efc0(puVar4,_Str);
    FUN_0046efc0((uint *)((int)puVar4 + iVar2),param_1);
    FUN_0046cd30(*(undefined **)this);
    *(uint **)this = puVar4;
    *(int *)((int)this + 8) = iVar2 + iVar3;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    FUN_004611f0(s__s__d____unknown_string_status_00498dd8);
  }
  return this;
}


