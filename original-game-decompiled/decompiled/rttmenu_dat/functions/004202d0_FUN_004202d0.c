
/* ==== FUN_004202d0 @ 004202d0 ==== 
 * signature: undefined __thiscall FUN_004202d0(void * this, undefined1 * param_1, uint param_2, undefined1 * param_3)
 * body: 004202d0-004204f3
 */

void __thiscall FUN_004202d0(void *this,undefined1 *param_1,uint param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_18;
  
  if ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 4) < param_2) {
    uVar1 = FUN_00420100((int)this);
    if (param_2 < uVar1) {
      local_18 = FUN_00420100((int)this);
    }
    else {
      local_18 = param_2;
    }
    iVar2 = FUN_00420100((int)this);
    iVar3 = FUN_004205a0(iVar2 + local_18);
    iVar4 = FUN_00420520(*(undefined1 **)((int)this + 4),param_1,iVar3);
    FUN_00420560(iVar4,param_2,param_3);
    FUN_00420520(param_1,*(undefined1 **)((int)this + 8),iVar4 + param_2 * 0x10);
    FUN_00420280(*(void **)((int)this + 4),*(void **)((int)this + 8));
    FUN_004202b0(*(LPVOID *)((int)this + 4));
    *(uint *)((int)this + 0xc) = iVar3 + (iVar2 + local_18) * 0x10;
    iVar2 = FUN_00420100((int)this);
    *(uint *)((int)this + 8) = iVar3 + iVar2 * 0x10 + param_2 * 0x10;
    *(int *)((int)this + 4) = iVar3;
  }
  else if ((uint)(*(int *)((int)this + 8) - (int)param_1 >> 4) < param_2) {
    FUN_00420520(param_1,*(undefined1 **)((int)this + 8),(int)(param_1 + param_2 * 0x10));
    FUN_00420560(*(int *)((int)this + 8),param_2 - (*(int *)((int)this + 8) - (int)param_1 >> 4),
                 param_3);
    _Destroy_range<>(param_1,*(void **)((int)this + 8),param_3);
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
  }
  else if (param_2 != 0) {
    FUN_00420520((undefined1 *)(*(int *)((int)this + 8) + param_2 * -0x10),
                 *(undefined1 **)((int)this + 8),*(int *)((int)this + 8));
    FUN_00420650(param_1,(void *)(*(int *)((int)this + 8) + param_2 * -0x10),
                 *(void **)((int)this + 8));
    _Destroy_range<>(param_1,param_1 + param_2 * 0x10,param_3);
    *(uint *)((int)this + 8) = *(int *)((int)this + 8) + param_2 * 0x10;
  }
  return;
}


