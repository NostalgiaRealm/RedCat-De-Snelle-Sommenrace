
/* ==== FUN_004225e9 @ 004225e9 ==== 
 * signature: undefined __thiscall FUN_004225e9(void * this, int param_1, undefined4 param_2)
 * body: 004225e9-00422668
 */

void __thiscall FUN_004225e9(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  FUN_0042234a(this);
  *(int *)((int)this + 0xd) = param_1;
  *(undefined4 *)((int)this + 5) = param_2;
  if ((*(int *)((int)this + 0xd) < 3) || (8 < *(int *)((int)this + 0xd))) {
    *(undefined4 *)((int)this + 0xd) = 5;
  }
  *(undefined4 *)((int)this + 0x14) = 1;
  iVar3 = *(int *)((int)this + 5);
  puVar1 = FUN_0041f334();
  FUN_0041f4be(puVar1,iVar3);
  uVar2 = 0;
  puVar1 = FUN_0041f334();
  uVar2 = FUN_0041f8f2(puVar1,uVar2,param_1);
  *(uint *)((int)this + 9) = uVar2;
  FUN_004226be(this);
  return;
}


