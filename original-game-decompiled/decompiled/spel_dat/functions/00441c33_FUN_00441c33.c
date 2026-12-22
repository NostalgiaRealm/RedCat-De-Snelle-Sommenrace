
/* ==== FUN_00441c33 @ 00441c33 ==== 
 * signature: undefined8 __thiscall FUN_00441c33(void * this)
 * body: 00441c33-00441d37
 */

undefined8 __thiscall FUN_00441c33(void *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  longlong lVar8;
  int in_stack_00000014;
  
  iVar2 = *(int *)(DAT_00509728 + 0xc + in_stack_00000014 * 0xc4);
  iVar3 = FUN_00441c00(this,in_stack_00000014);
  FUN_00467970((uint)(iVar3 != -1),(byte *)s_Could_not_find_static_animation_o_004b88c4);
  iVar4 = *(int *)((iVar3 + 1) * 0x10 + (int)this) * 0x10;
  iVar5 = FUN_00441800((void *)(iVar4 + *(int *)this),(undefined4 *)&stack0x00000008,
                       *(int *)((int)this + iVar3 * 0x10 + 0x14));
  iVar7 = *(int *)((int)this + iVar3 * 0x10 + 0xc);
  if (iVar7 < *(int *)(iVar5 + 4)) {
    FUN_00464af0(0x509578);
    lVar8 = __ftol();
    iVar7 = (int)((ulonglong)lVar8 >> 0x20);
    piVar1 = (int *)((int)this + iVar3 * 0x10 + 0xc);
    *piVar1 = *piVar1 + (int)lVar8;
  }
  else {
    iVar5 = *(int *)((int)this + iVar3 * 0x10 + 0x14) + iVar7 / *(int *)(iVar5 + 4);
    *(int *)((int)this + iVar3 * 0x10 + 0x14) = iVar5;
    iVar7 = *(int *)(iVar4 + 0xc + *(int *)this);
    if (iVar7 <= iVar5) {
      *(int *)((int)this + iVar3 * 0x10 + 0x14) = iVar7 + -1;
    }
    puVar6 = (undefined4 *)
             FUN_00441800((void *)(iVar4 + *(int *)this),(undefined4 *)&stack0x00000008,
                          *(int *)((int)this + iVar3 * 0x10 + 0x14));
    iVar7 = DAT_005304e8 + iVar2;
    *(undefined4 *)(iVar7 + 8 + iVar2 * 0xa8) = *puVar6;
    *(undefined4 *)((int)this + iVar3 * 0x10 + 0xc) = 0;
  }
  iVar2 = *(int *)((int)this + iVar3 * 0x10 + 0x14);
  return CONCAT44(iVar7,CONCAT31((int3)((uint)iVar2 >> 8),
                                 *(int *)(iVar4 + 0xc + *(int *)this) + -1 <= iVar2));
}


