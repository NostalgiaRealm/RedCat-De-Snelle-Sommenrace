
/* ==== FUN_0044c81e @ 0044c81e ==== 
 * signature: undefined __thiscall FUN_0044c81e(void * this, int param_1, int param_2)
 * body: 0044c81e-0044c81f
 */

void __thiscall FUN_0044c81e(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_4;
  
  uStack_4 = (uint)(param_1 != 0);
  iVar1 = (((param_2 * *(int *)((int)this + 0x210)) / 100 + -100) * 0xf3c) / 100 + -100;
  if ((-100 < iVar1) || (iVar1 < -4000)) {
    FUN_004611f0(s__s___d__Trying_to_play_at_illega_00495ac8);
  }
  uVar2 = FUN_0046bdf0((char *)((int)this + 4),iVar1,uStack_4);
  *(uint *)((int)this + 0x220) = uVar2;
  if (*(int *)((int)this + 0x22c) == -1) {
    FUN_004611f0(s__s___d__ID_not_set_for_this_soun_00495b44);
  }
  FUN_0046c220(*(int *)((int)this + 0x220),*(undefined4 *)((int)this + 0x22c));
  FUN_0044c7b0((int)this);
  FUN_0046ba30(*(int *)((int)this + 0x220),0);
  uVar3 = FUN_0046b8e0(*(int *)((int)this + 0x220));
  *(undefined4 *)((int)this + 0x224) = uVar3;
  *(undefined4 *)((int)this + 0x228) = 0;
  return;
}


