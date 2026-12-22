
/* ==== FUN_00424e00 @ 00424e00 ==== 
 * signature: undefined __fastcall FUN_00424e00(void * param_1)
 * body: 00424e00-0042503f
 */

void __fastcall FUN_00424e00(void *param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 *puVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined1 local_1d;
  int local_1c;
  undefined1 *local_18;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459ff8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined1 *)((int)param_1 + 0x12) = 1;
  local_1c = CONCAT31(local_1c._1_3_,local_1d);
  FUN_00401cf0(&local_1c,'\0');
  uVar8 = *(undefined4 *)((int)param_1 + 0x14);
  uVar7 = *(undefined4 *)((int)param_1 + 0xd);
  piVar9 = &local_1c;
  local_4 = 0;
  FUN_0041de10();
  FUN_0041eea0(uVar7,uVar8,piVar9);
  FUN_004262e6((byte *)s__s__d____New_index_page__s_00467d04);
  iVar2 = *(int *)((int)param_1 + 1);
  pvVar6 = *(void **)(iVar2 + 0x5e);
  if (pvVar6 != *(void **)(iVar2 + 0x62)) {
    do {
      pbVar3 = DAT_004774fc;
      if (DAT_004774fc == (byte *)0x0) {
        pbVar3 = &DAT_0045b3e4;
      }
      uVar4 = FUN_0040ef40(pvVar6,0,*(uint *)((int)pvVar6 + 8),pbVar3,DAT_00477500);
      if (uVar4 == 0) {
        DAT_0047780c = '\0';
        iVar2 = *(int *)((int)param_1 + 1);
        pvVar6 = *(void **)(iVar2 + 0x5e);
        if (pvVar6 != *(void **)(iVar2 + 0x62)) {
          do {
            pbVar3 = DAT_004774fc;
            if (DAT_004774fc == (byte *)0x0) {
              pbVar3 = &DAT_0045b3e4;
            }
            uVar4 = FUN_0040ef40(pvVar6,0,*(uint *)((int)pvVar6 + 8),pbVar3,DAT_00477500);
            if (uVar4 == 0) {
              *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x14) = FUN_004239b0;
              puVar5 = &DAT_0045b3e4;
              if (local_18 != (undefined1 *)0x0) {
                puVar5 = local_18;
              }
              iVar2 = *(int *)((int)param_1 + 1);
              pvVar6 = *(void **)(iVar2 + 0x5e);
              if (pvVar6 != *(void **)(iVar2 + 0x62)) {
                do {
                  pbVar3 = DAT_004774fc;
                  if (DAT_004774fc == (byte *)0x0) {
                    pbVar3 = &DAT_0045b3e4;
                  }
                  uVar4 = FUN_0040ef40(pvVar6,0,*(uint *)((int)pvVar6 + 8),pbVar3,DAT_00477500);
                  if (uVar4 == 0) {
                    (**(code **)(**(int **)((int)pvVar6 + 0x10) + 0x20))(puVar5);
                    FUN_004262e6((byte *)s__s__d____Waiting_for_content_fra_00467c9c);
                    while (DAT_0047780c == '\0') {
                      FUN_0042c10d();
                    }
                    FUN_004262e6((byte *)s__s__d____Content_frame_completed_00467c78);
                    FUN_00425040(param_1);
                    if (local_1c != 0) {
                      cVar1 = *(char *)(local_1c + -1);
                      if ((cVar1 == '\0') || (cVar1 == -1)) {
                        FUN_0044d596((LPVOID)(local_1c + -1));
                        ExceptionList = pvStack_10;
                        return;
                      }
                      *(char *)(local_1c + -1) = cVar1 + -1;
                    }
                    ExceptionList = pvStack_10;
                    return;
                  }
                  pvVar6 = (void *)((int)pvVar6 + 0x14);
                } while (pvVar6 != *(void **)(iVar2 + 0x62));
              }
                    /* WARNING: Subroutine does not return */
              __CxxThrowException_8(&local_1d,&DAT_0045d678);
            }
            pvVar6 = (void *)((int)pvVar6 + 0x14);
          } while (pvVar6 != *(void **)(iVar2 + 0x62));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_1d,&DAT_0045d678);
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar2 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1d,&DAT_0045d678);
}


