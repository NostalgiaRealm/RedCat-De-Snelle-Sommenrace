
/* ==== FUN_00422669 @ 00422669 ==== 
 * signature: undefined __thiscall FUN_00422669(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422669-004226bd
 */

void __thiscall FUN_00422669(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *this_00;
  int iVar1;
  
  FUN_0042234a(this);
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 *)((int)this + 0xd) = param_1;
  *(undefined4 *)((int)this + 5) = param_2;
  *(undefined4 *)((int)this + 9) = param_3;
  iVar1 = *(int *)((int)this + 5);
  this_00 = FUN_0041f334();
  FUN_0041f4be(this_00,iVar1);
  FUN_004226be(this);
  return;
}


