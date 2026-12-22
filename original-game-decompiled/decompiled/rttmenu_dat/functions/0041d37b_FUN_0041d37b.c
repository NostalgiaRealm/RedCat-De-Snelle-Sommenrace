
/* ==== FUN_0041d37b @ 0041d37b ==== 
 * signature: void * __thiscall FUN_0041d37b(void * this, void * param_1)
 * body: 0041d37b-0041d3f6
 */

void * __thiscall FUN_0041d37b(void *this,void *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
  uVar1 = FUN_0041d4a0((int)this);
  if ((uVar1 < *(uint *)((int)this + 0x34)) || (*(int *)((int)this + 0x34) < 0)) {
    iVar2 = FUN_0041d4a0((int)this);
    *(int *)((int)this + 0x34) = iVar2 + -1;
  }
  if (*(int *)((int)this + 0x34) == -1) {
    FUN_0041ddf0(param_1,(undefined4 *)&DAT_00472fb8);
  }
  else {
    puVar3 = (undefined4 *)FUN_0041d4c0(this,*(int *)((int)this + 0x34));
    FUN_0041ddf0(param_1,puVar3);
  }
  return param_1;
}


