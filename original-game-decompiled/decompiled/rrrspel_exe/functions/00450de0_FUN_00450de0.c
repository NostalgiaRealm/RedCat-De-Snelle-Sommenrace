
/* ==== FUN_00450de0 @ 00450de0 ==== 
 * signature: undefined __thiscall FUN_00450de0(void * this, int param_1)
 * body: 00450de0-00450e75
 */

void __thiscall FUN_00450de0(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_00451190((int)this);
  if (uVar2 != 0) {
    iVar1 = (((param_1 * *(int *)((int)this + 0x210)) / 100 + -100) * 0xf3c) / 100 + -100;
    if ((-100 < iVar1) || (iVar1 < -4000)) {
      FUN_00465b80(s__s___d__Trying_to_play_at_illega_0049d0e8);
    }
    FUN_00470300(*(int *)((int)this + 0x220),iVar1);
  }
  return;
}


