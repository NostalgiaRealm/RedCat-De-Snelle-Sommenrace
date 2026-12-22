
/* ==== FUN_00425070 @ 00425070 ==== 
 * signature: undefined __fastcall FUN_00425070(int param_1)
 * body: 00425070-004251cf
 */

void __fastcall FUN_00425070(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *this;
  int iVar8;
  undefined1 local_5;
  int local_4;
  
  iVar7 = *(int *)(param_1 + 1);
  this = *(void **)(iVar7 + 0x5e);
  if (this != *(void **)(iVar7 + 0x62)) {
    do {
      pbVar4 = DAT_004774fc;
      if (DAT_004774fc == (byte *)0x0) {
        pbVar4 = &DAT_0045b3e4;
      }
      uVar5 = FUN_0040ef40(this,0,*(uint *)((int)this + 8),pbVar4,DAT_00477500);
      if (uVar5 == 0) {
        puVar2 = *(undefined1 **)((int)this + 0x10);
        FUN_004262e6((byte *)s__s__d____Invalidating_link_point_00467db0);
        FUN_00447d90((int)puVar2);
        FUN_004262e6((byte *)s__s__d____Reloading_link_new_poin_00467d88);
        FUN_00447e80(puVar2);
        if (*(int *)(puVar2 + 0x56) == 0) {
          local_4 = 0;
        }
        else {
          local_4 = (*(int *)(puVar2 + 0x5a) - *(int *)(puVar2 + 0x56)) / 0x14;
        }
        iVar7 = local_4;
        FUN_004262e6((byte *)s__s__d____There_are_now__d_links_00467d64);
        iVar8 = 0;
        if (iVar7 < 1) {
          return;
        }
        iVar7 = 0;
        goto LAB_00425159;
      }
      this = (void *)((int)this + 0x14);
    } while (this != *(void **)(iVar7 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_5,&DAT_0045d678);
LAB_00425159:
  FUN_004262e6((byte *)s__s__d____Setting_OnClick_for_lin_00467d3c);
  if (iVar7 < 0) {
LAB_004251b9:
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_5,&DAT_0045fbc8);
  }
  iVar3 = *(int *)(puVar2 + 0x56);
  if (iVar3 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (*(int *)(puVar2 + 0x5a) - iVar3) / 0x14;
  }
  if (iVar6 <= iVar8) goto LAB_004251b9;
  piVar1 = (int *)(iVar3 + 0x10 + iVar7);
  iVar8 = iVar8 + 1;
  iVar7 = iVar7 + 0x14;
  *(code **)(*piVar1 + 8) = FUN_00423050;
  if (local_4 <= iVar8) {
    return;
  }
  goto LAB_00425159;
}


