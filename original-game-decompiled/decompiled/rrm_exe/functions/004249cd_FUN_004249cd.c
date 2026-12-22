
/* ==== FUN_004249cd @ 004249cd ==== 
 * signature: undefined FUN_004249cd(void)
 * body: 004249cd-004249cf
 */

void __thiscall FUN_004249cd(int param_1,undefined1 *param_2)

{
  void *pvVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  iVar5 = (int)param_2;
  if (0 < (int)param_2) {
    iVar2 = FUN_0041de10();
    iVar2 = FUN_0041e490(iVar2);
    if (iVar5 <= iVar2) {
      iVar2 = *(int *)(param_1 + 1);
      *(int *)(param_1 + 9) = iVar5;
      pvVar7 = *(void **)(iVar2 + 0x5e);
      if (pvVar7 != *(void **)(iVar2 + 0x62)) {
        do {
          pbVar3 = DAT_004774fc;
          if (DAT_004774fc == (byte *)0x0) {
            pbVar3 = &DAT_0045b3e4;
          }
          uVar4 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar3,DAT_00477500);
          if (uVar4 == 0) {
            DAT_0047780c = '\0';
            iVar5 = *(int *)(param_1 + 1);
            pvVar7 = *(void **)(iVar5 + 0x5e);
            if (pvVar7 != *(void **)(iVar5 + 0x62)) {
              do {
                pbVar3 = DAT_004774fc;
                if (DAT_004774fc == (byte *)0x0) {
                  pbVar3 = &DAT_0045b3e4;
                }
                uVar4 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar3,DAT_00477500);
                if (uVar4 == 0) {
                  param_2 = &DAT_0045b3e4;
                  *(code **)(*(int *)((int)pvVar7 + 0x10) + 0x14) = FUN_004239b0;
                  if (DAT_0047752c != (undefined1 *)0x0) {
                    param_2 = DAT_0047752c;
                  }
                  pvVar7 = *(void **)(*(int *)(param_1 + 1) + 0x5e);
                  pvVar1 = *(void **)(*(int *)(param_1 + 1) + 0x62);
                  do {
                    if (pvVar7 == pvVar1) {
                    /* WARNING: Subroutine does not return */
                      __CxxThrowException_8(&param_2,&DAT_0045d678);
                    }
                    pbVar3 = DAT_004774fc;
                    if (DAT_004774fc == (byte *)0x0) {
                      pbVar3 = &DAT_0045b3e4;
                    }
                    uVar4 = *(uint *)((int)pvVar7 + 8);
                    uVar6 = uVar4;
                    if (DAT_00477500 <= uVar4) {
                      uVar6 = DAT_00477500;
                    }
                    bVar9 = false;
                    iVar5 = 0;
                    bVar10 = true;
                    pbVar8 = *(byte **)((int)pvVar7 + 4);
                    do {
                      if (uVar6 == 0) break;
                      uVar6 = uVar6 - 1;
                      bVar9 = *pbVar8 < *pbVar3;
                      bVar10 = *pbVar8 == *pbVar3;
                      pbVar8 = pbVar8 + 1;
                      pbVar3 = pbVar3 + 1;
                    } while (bVar10);
                    if (!bVar10) {
                      iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    }
                    if (((iVar5 == 0) && (DAT_00477500 <= uVar4)) && (uVar4 == DAT_00477500)) {
                      (**(code **)(**(int **)((int)pvVar7 + 0x10) + 0x20))(param_2);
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
              } while (pvVar7 != *(void **)(iVar5 + 0x62));
            }
                    /* WARNING: Subroutine does not return */
            __CxxThrowException_8(&param_2,&DAT_0045d678);
          }
          pvVar7 = (void *)((int)pvVar7 + 0x14);
        } while (pvVar7 != *(void **)(iVar2 + 0x62));
      }
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&param_2,&DAT_0045d678);
    }
  }
  iVar5 = FUN_0041de10();
  FUN_0041e490(iVar5);
  FUN_004262e6((byte *)s__s__d____Invalid_paragraph__d_fo_00467c34);
  return;
}


