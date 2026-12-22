
/* ==== FUN_00450f60 @ 00450f60 ==== 
 * signature: undefined __thiscall FUN_00450f60(void * this, int param_1, int param_2)
 * body: 00450f60-00451079
 */

void __thiscall FUN_00450f60(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_4;
  
  local_4 = (uint)(param_1 != 0);
  iVar1 = (((param_2 * *(int *)((int)this + 0x210)) / 100 + -100) * 0xf3c) / 100 + -100;
  if ((-100 < iVar1) || (iVar1 < -4000)) {
    FUN_00465b80(s__s___d__Trying_to_play_at_illega_0049d0e8);
  }
  uVar2 = FUN_00470780((char *)((int)this + 4),iVar1,local_4);
  *(uint *)((int)this + 0x220) = uVar2;
  if (*(int *)((int)this + 0x22c) == -1) {
    FUN_00465b80(s__s___d__ID_not_set_for_this_soun_0049d164);
  }
  FUN_00470bb0(*(int *)((int)this + 0x220),*(undefined4 *)((int)this + 0x22c));
  FUN_00450ef0((int)this);
  FUN_004703c0(*(int *)((int)this + 0x220),0);
  uVar3 = FUN_00470270(*(int *)((int)this + 0x220));
  *(undefined4 *)((int)this + 0x224) = uVar3;
  *(undefined4 *)((int)this + 0x228) = 0;
  return;
}


