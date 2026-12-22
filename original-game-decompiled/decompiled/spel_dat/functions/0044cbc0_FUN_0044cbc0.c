
/* ==== FUN_0044cbc0 @ 0044cbc0 ==== 
 * signature: undefined __thiscall FUN_0044cbc0(void * this, int param_1)
 * body: 0044cbc0-0044cd0c
 */

void __thiscall FUN_0044cbc0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0042cd00(param_1,0,3);
  iVar3 = param_1 * 0x72;
  iVar1 = *(int *)(*(int *)((int)this + 0x60) + 4) + *(int *)((int)&DAT_004a92bc + iVar3) * 0x48;
  FUN_0044c400(iVar1);
  FUN_00483530((byte *)s___d__Bonus_type__d_004b9ef8);
  iVar1 = FUN_0044c400(iVar1);
  if (iVar1 == 3) {
    FUN_00483530((byte *)s_ShootBonus_int___bonus_is_turbo_004b9f0c);
  }
  piVar2 = (int *)FUN_0044b580(*(int *)(*(int *)((int)this + 0x60) + 4) +
                               *(int *)((int)&DAT_004a92bc + iVar3) * 0x48);
  if ((*piVar2 == 3) && (-1 < *(int *)((int)&DAT_004a92bc + iVar3))) {
    FUN_0042cd00(*(int *)((int)&DAT_004a92bc + iVar3),0,0x1e);
    iVar1 = DAT_005304e8 +
            *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004a9264 + iVar3) * 0xc4) * 0xa9;
    FUN_0044ba80((void *)(*(int *)(*(int *)((int)this + 0x60) + 4) +
                         *(int *)((int)&DAT_004a92bc + iVar3) * 0x48),*(undefined4 *)(iVar1 + 0x50),
                 *(undefined4 *)(iVar1 + 0x54),*(undefined4 *)(iVar1 + 0x58),
                 *(undefined4 *)(iVar1 + 0x74),*(undefined4 *)(iVar1 + 0x78),
                 *(undefined4 *)(iVar1 + 0x7c),*(undefined4 *)(iVar1 + 0x5c),
                 *(undefined4 *)(iVar1 + 0x60),*(undefined4 *)(iVar1 + 100),param_1);
    *(undefined4 *)((int)&DAT_004a92b8 + iVar3) = 0;
  }
  return;
}


