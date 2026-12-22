
/* ==== FUN_0044c6a0 @ 0044c6a0 ==== 
 * signature: undefined __thiscall FUN_0044c6a0(void * this, int param_1)
 * body: 0044c6a0-0044c735
 */

void __thiscall FUN_0044c6a0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_0044ca50((int)this);
  if (uVar2 != 0) {
    iVar1 = (((param_1 * *(int *)((int)this + 0x210)) / 100 + -100) * 0xf3c) / 100 + -100;
    if ((-100 < iVar1) || (iVar1 < -4000)) {
      FUN_004611f0(s__s___d__Trying_to_play_at_illega_00495ac8);
    }
    FUN_0046b970(*(int *)((int)this + 0x220),iVar1);
  }
  return;
}


