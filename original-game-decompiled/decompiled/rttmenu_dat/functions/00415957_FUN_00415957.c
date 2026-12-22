
/* ==== FUN_00415957 @ 00415957 ==== 
 * signature: LONG * __thiscall FUN_00415957(void * this, LONG * param_1)
 * body: 00415957-00415a91
 */

/* WARNING: Removing unreachable block (ram,0x00415967) */

LONG * __thiscall FUN_00415957(void *this,LONG *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *yBottom;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [24];
  int local_18;
  tagRECT local_14;
  
  iVar1 = *(int *)((int)this + 0x31);
  iVar2 = *(int *)((int)this + 0x29);
  piVar4 = (int *)(**(code **)(*(int *)this + 8))(local_30);
  local_18 = (iVar1 - iVar2) / 2 - *piVar4 / 2;
  iVar1 = *(int *)((int)this + 0xd);
  iVar2 = *(int *)((int)this + 0x2d);
  iVar3 = *(int *)((int)this + 0x3d);
  iVar5 = (**(code **)(*(int *)this + 8))(local_38);
  iVar6 = *(int *)((int)this + 9) + *(int *)((int)this + 0x29) + local_18;
  yBottom = local_40;
  piVar4 = (int *)(**(code **)(*(int *)this + 8))
                            (yBottom,iVar1 + iVar2 + iVar3 + *(int *)(iVar5 + 4));
  SetRect(&local_14,*(int *)((int)this + 9) + *(int *)((int)this + 0x29) + local_18,
          *(int *)((int)this + 0xd) + *(int *)((int)this + 0x2d) + *(int *)((int)this + 0x3d),
          iVar6 + *piVar4,(int)yBottom);
  *param_1 = local_14.left;
  param_1[1] = local_14.top;
  param_1[2] = local_14.right;
  param_1[3] = local_14.bottom;
  return param_1;
}


