
/* ==== FUN_0041d570 @ 0041d570 ==== 
 * signature: undefined __thiscall FUN_0041d570(void * this, undefined4 * param_1)
 * body: 0041d570-0041d649
 */

void __thiscall FUN_0041d570(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = FUN_0041d680((int)this);
  if ((bVar2) || (*(int *)((int)this + 0x1c) == *(int *)((int)this + 0x18))) {
    FUN_0041d6a0(this);
    uVar1 = *(undefined4 *)((int)this + 0x1c);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 8;
    FUN_0041d950(uVar1,param_1);
  }
  else if (*(int *)((int)this + 0x1c) + 8 == *(int *)((int)this + 0x18)) {
    uVar1 = *(undefined4 *)((int)this + 0x1c);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 8;
    FUN_0041d950(uVar1,param_1);
    FUN_0041d6a0(this);
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x1c);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 8;
    FUN_0041d950(uVar1,param_1);
  }
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  return;
}


