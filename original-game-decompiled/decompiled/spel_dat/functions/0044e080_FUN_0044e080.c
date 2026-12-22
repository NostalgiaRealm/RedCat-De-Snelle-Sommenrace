
/* ==== FUN_0044e080 @ 0044e080 ==== 
 * signature: undefined4 __thiscall FUN_0044e080(void * this, int param_1)
 * body: 0044e080-0044e129
 */

undefined4 __thiscall FUN_0044e080(void *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_00483530((byte *)s___finding_ai_004ba9fc);
  uVar1 = FUN_0044dc50(this,param_1);
  if (-2 < (int)uVar1) {
    FUN_00483530((byte *)s___detaching_004baa0c);
    *(undefined1 *)((int)this + uVar1 * 0xd + 0xc) = 0;
    iVar3 = DAT_005304e8 + *(int *)((int)this + uVar1 * 0xd + 8) * 0xa9;
    *(undefined4 *)(iVar3 + 0x50) = 0;
    *(undefined4 *)(iVar3 + 0x54) = 0;
    *(undefined4 *)(iVar3 + 0x58) = 0;
    *(undefined4 *)(DAT_00509728 + 0x3c + *(int *)((int)this + uVar1 * 0xd + 4) * 0xc4) = 0;
    uVar2 = FUN_004653e0(*(int *)((int)this + uVar1 * 0xd + 4));
    *(undefined4 *)((int)this + uVar1 * 0xd + 4) = 0xffffffff;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


