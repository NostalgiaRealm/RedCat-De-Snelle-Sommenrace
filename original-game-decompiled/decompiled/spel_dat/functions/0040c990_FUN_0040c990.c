
/* ==== FUN_0040c990 @ 0040c990 ==== 
 * signature: undefined __thiscall FUN_0040c990(void * this, int param_1)
 * body: 0040c990-0040c9ce
 */

void __thiscall FUN_0040c990(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  this_00 = (void *)FUN_0044cb20();
  iVar1 = FUN_0044cb90(this_00,iVar1);
  *(int *)((int)this + 4) = param_1;
  uVar2 = FUN_0044c400(iVar1);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  uVar2 = FUN_0044c6b0(iVar1);
  *(undefined4 *)((int)this + 8) = uVar2;
  uVar2 = FUN_0044c3f0(iVar1);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  return;
}


