
/* ==== FUN_004249d0 @ 004249d0 ==== 
 * signature: undefined __thiscall FUN_004249d0(void * this, undefined4 * param_1)
 * body: 004249d0-00424be0
 */

void __thiscall FUN_004249d0(void *this,undefined4 *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  puVar2 = param_1;
  if (0 < (int)param_1) {
    iVar3 = FUN_0041de10();
    iVar3 = FUN_0041e490(iVar3);
    if ((int)puVar2 <= iVar3) {
      iVar3 = *(int *)((int)this + 1);
      *(undefined4 **)((int)this + 9) = puVar2;
      pvVar7 = *(void **)(iVar3 + 0x5e);
      if (pvVar7 != *(void **)(iVar3 + 0x62)) {
        do {
          pbVar4 = DAT_004774fc;
          if (DAT_004774fc == (byte *)0x0) {
            pbVar4 = &DAT_0045b3e4;
          }
          uVar5 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar4,DAT_00477500);
          if (uVar5 == 0) {
            DAT_0047780c = '\0';
            iVar3 = *(int *)((int)this + 1);
            pvVar7 = *(void **)(iVar3 + 0x5e);
            if (pvVar7 != *(void **)(iVar3 + 0x62)) {
              do {
                pbVar4 = DAT_004774fc;
                if (DAT_004774fc == (byte *)0x0) {
                  pbVar4 = &DAT_0045b3e4;
                }
                uVar5 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar4,DAT_00477500);
                if (uVar5 == 0) {
                  param_1 = (undefined4 *)&DAT_0045b3e4;
                  *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x14) = FUN_004239b0;
                  if (DAT_0047752c != (undefined4 *)0x0) {
                    param_1 = DAT_0047752c;
                  }
                  pvVar7 = *(void **)(*(int *)((int)this + 1) + 0x5e);
                  pvVar1 = *(void **)(*(int *)((int)this + 1) + 0x62);
                  do {
                    if (pvVar7 == pvVar1) {
                    /* WARNING: Subroutine does not return */
                      __CxxThrowException_8(&param_1,&DAT_0045d678);
                    }
                    pbVar4 = DAT_004774fc;
                    if (DAT_004774fc == (byte *)0x0) {
                      pbVar4 = &DAT_0045b3e4;
                    }
                    uVar5 = *(uint *)((int)pvVar7 + 8);
                    uVar6 = uVar5;
                    if (DAT_00477500 <= uVar5) {
                      uVar6 = DAT_00477500;
                    }
                    bVar9 = false;
                    iVar3 = 0;
                    bVar10 = true;
                    pbVar8 = *(byte **)((int)pvVar7 + 4);
                    do {
                      if (uVar6 == 0) break;
                      uVar6 = uVar6 - 1;
                      bVar9 = *pbVar8 < *pbVar4;
                      bVar10 = *pbVar8 == *pbVar4;
                      pbVar8 = pbVar8 + 1;
                      pbVar4 = pbVar4 + 1;
                    } while (bVar10);
                    if (!bVar10) {
                      iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    }
                    if (((iVar3 == 0) && (DAT_00477500 <= uVar5)) && (uVar5 == DAT_00477500)) {
                      (**(code **)(**(int **)((int)pvVar7 + 0x10) + 0x20))(param_1);
                      FUN_004262e6((byte *)s__s__d____Waiting_for_content_fra_00467c9c);
                      while (DAT_0047780c == '\0') {
                        FUN_0042c10d();
                      }
                      FUN_004262e6((byte *)s__s__d____Content_frame_completed_00467c78);
                      FUN_00423f30(pvVar1);
                      return;
                    }
                    pvVar7 = (void *)((int)pvVar7 + 0x14);
                  } while( true );
                }
                pvVar7 = (void *)((int)pvVar7 + 0x14);
              } while (pvVar7 != *(void **)(iVar3 + 0x62));
            }
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&param_1,&DAT_0045d678);
          }
          pvVar7 = (void *)((int)pvVar7 + 0x14);
        } while (pvVar7 != *(void **)(iVar3 + 0x62));
      }
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_1,&DAT_0045d678);
    }
  }
  iVar3 = FUN_0041de10();
  FUN_0041e490(iVar3);
  FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_fo_00467c34);
  return;
}


