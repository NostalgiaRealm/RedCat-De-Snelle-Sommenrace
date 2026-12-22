
/* ==== FUN_004658e0 @ 004658e0 ==== 
 * signature: undefined __fastcall FUN_004658e0(void * param_1)
 * body: 004658e0-00465b9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004658e0(void *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  int local_14;
  int local_10;
  float local_c;
  undefined4 uStack_8;
  int local_4;
  
  iVar3 = DAT_005304e8 + *(int *)((int)param_1 + 0xc) * 0xa9;
  FUN_0046a880((void *)(DAT_0050b428 + *(int *)((int)param_1 + 0x1c) * 0x984),
               *(float **)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54),*(float *)(iVar3 + 0x58),
               &local_14,&local_10,&local_4);
  uVar1 = FUN_0046aaf0(local_10,local_14);
  iVar4 = 0;
  uStack_8 = 0;
  local_c = ABS(*(float *)((int)param_1 + 0x98)) * 0.1 + 1.0;
  FUN_00464af0(0x509578);
  local_c = (float)(uVar1 & 0xff);
  uStack_8 = 0;
  lVar5 = __ftol();
  lVar6 = __ftol();
  lVar7 = __ftol();
  *(uint *)((int)param_1 + 0x2c) = ((int)lVar5 << 8 | (uint)lVar6) << 8 | (uint)lVar7;
  lVar5 = __ftol();
  lVar6 = __ftol();
  lVar7 = __ftol();
  iVar3 = *(int *)((int)param_1 + 0xc);
  uVar1 = ((int)lVar5 << 8 | (uint)lVar6) << 8 | (uint)lVar7;
  iVar2 = *(int *)(DAT_005304e8 + iVar3 + iVar3 * 0xa8);
  iVar3 = DAT_005304e8 + iVar3 + iVar3 * 0xa8;
  if (iVar2 == 1) {
    iVar3 = *(int *)(iVar3 + 0x99);
  }
  else if (iVar2 == 2) {
    iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 4) * 9 + 4 + DAT_00530828) +
                             *(int *)(iVar3 + 8) * 4) * 0x10 + DAT_005307e0);
  }
  else {
    FUN_00483730((byte *)s___s___d_Invalid_object_type__004c09b4);
    iVar3 = 0;
  }
  iVar2 = 0;
  iVar3 = iVar3 * 0xbc;
  if (0 < *(int *)(iVar3 + 0x84 + DAT_00530790)) {
    do {
      iVar2 = iVar2 + 1;
      *(uint *)(*(int *)(iVar3 + 0x80 + DAT_00530790) + 0x10 + iVar4) = uVar1;
      iVar4 = iVar4 + 0x20;
    } while (iVar2 < *(int *)(iVar3 + 0x84 + DAT_00530790));
  }
  FUN_004657f0(param_1,uVar1);
  return;
}


