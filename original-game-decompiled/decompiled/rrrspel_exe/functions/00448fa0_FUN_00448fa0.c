
/* ==== FUN_00448fa0 @ 00448fa0 ==== 
 * signature: undefined __thiscall FUN_00448fa0(void * this, int param_1, int param_2, int param_3, int param_4)
 * body: 00448fa0-004490d8
 */

void __thiscall FUN_00448fa0(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004718b0(param_3 << 7);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)((int)this + 0x5a) = iVar1;
  iVar1 = FUN_004718b0(param_2 << 7);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)((int)this + 0x7a) = iVar1;
  iVar1 = FUN_004718b0(param_1 << 7);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)((int)this + 0x6a) = iVar1;
  iVar1 = FUN_004718b0(param_4 << 7);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  *(int *)((int)this + 0x8a) = iVar1;
  uVar2 = FUN_004718b0(param_3 * 0x18);
  *(undefined4 *)((int)this + 0x5e) = uVar2;
  uVar2 = FUN_004718b0(param_4 * 0xc);
  *(undefined4 *)((int)this + 0x8e) = uVar2;
  uVar2 = FUN_004718b0(param_2 * 0xc);
  *(undefined4 *)((int)this + 0x7e) = uVar2;
  uVar2 = FUN_004718b0(param_1 * 0xc);
  *(undefined4 *)((int)this + 0x6e) = uVar2;
  *(undefined4 *)((int)this + 0x92) = 0;
  *(undefined4 *)((int)this + 0x82) = 0;
  *(undefined4 *)((int)this + 0x62) = 0;
  *(undefined4 *)((int)this + 0x72) = 0;
  *(undefined4 *)((int)this + 0x96) = 0;
  *(undefined4 *)((int)this + 0x86) = 0;
  *(undefined4 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x76) = 0;
  DAT_004e7dc0 = this;
  return;
}


