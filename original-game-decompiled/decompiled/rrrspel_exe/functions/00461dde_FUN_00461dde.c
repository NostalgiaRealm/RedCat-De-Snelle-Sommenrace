
/* ==== FUN_00461dde @ 00461dde ==== 
 * signature: undefined4 * __thiscall FUN_00461dde(void * this, uint * param_1)
 * body: 00461dde-00461f58
 */

undefined4 * __thiscall FUN_00461dde(void *this,uint *param_1)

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
    FUN_00465b80(s__s__d____error_assignment_to_a_n_004a0454);
  }
  if (*(int *)((int)this + 4) == 0) {
    puVar4 = (uint *)FUN_004718b0(iVar2 + iVar3);
    _memset(puVar4,0,iVar2 + iVar3);
    FUN_00473ce0(puVar4,_Str);
    FUN_00473ce0((uint *)((int)puVar4 + iVar2),param_1);
    *(uint **)this = puVar4;
    *(int *)((int)this + 8) = iVar2 + iVar3;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else if (*(int *)((int)this + 4) == 1) {
    puVar4 = (uint *)FUN_004718b0(iVar2 + iVar3);
    _memset(puVar4,0,iVar2 + iVar3);
    FUN_00473ce0(puVar4,_Str);
    FUN_00473ce0((uint *)((int)puVar4 + iVar2),param_1);
    FUN_004717a0(*(undefined **)this);
    *(uint **)this = puVar4;
    *(int *)((int)this + 8) = iVar2 + iVar3;
    *(undefined4 *)((int)this + 4) = 1;
  }
  else {
    FUN_00465b80(s__s__d____unknown_string_status_004a0490);
  }
  return this;
}


