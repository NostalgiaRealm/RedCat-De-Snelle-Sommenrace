
/* ==== FUN_00424bf0 @ 00424bf0 ==== 
 * signature: undefined __fastcall FUN_00424bf0(int param_1)
 * body: 00424bf0-00424dc0
 */

void __fastcall FUN_00424bf0(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined1 local_d;
  undefined1 *local_c;
  int local_8;
  int local_4;
  
  local_4 = param_1;
  FUN_004262e6((byte *)s__s__d____Enter_ShowHelp___00467ce8);
  iVar5 = *(int *)(param_1 + 1);
  pvVar6 = *(void **)(iVar5 + 0x5e);
  if (pvVar6 != *(void **)(iVar5 + 0x62)) {
    do {
      pbVar1 = DAT_004774fc;
      if (DAT_004774fc == (byte *)0x0) {
        pbVar1 = &DAT_0045b3e4;
      }
      uVar2 = FUN_0040ef40(pvVar6,0,*(uint *)((int)pvVar6 + 8),pbVar1,DAT_00477500);
      if (uVar2 == 0) {
        DAT_0047780c = '\0';
        iVar5 = *(int *)(param_1 + 1);
        pvVar6 = *(void **)(iVar5 + 0x5e);
        if (pvVar6 != *(void **)(iVar5 + 0x62)) {
          do {
            pbVar1 = DAT_004774fc;
            if (DAT_004774fc == (byte *)0x0) {
              pbVar1 = &DAT_0045b3e4;
            }
            uVar2 = FUN_0040ef40(pvVar6,0,*(uint *)((int)pvVar6 + 8),pbVar1,DAT_00477500);
            if (uVar2 == 0) {
              local_c = &DAT_0045b3e4;
              *(code **)(*(int *)((int)pvVar6 + 0x10) + 0x14) = FUN_004239b0;
              if (DAT_0047773c != (undefined1 *)0x0) {
                local_c = DAT_0047773c;
              }
              iVar5 = *(int *)(*(int *)(param_1 + 1) + 0x5e);
              local_8 = *(int *)(*(int *)(param_1 + 1) + 0x62);
              do {
                if (iVar5 == local_8) {
                    /* WARNING: Subroutine does not return */
                  __CxxThrowException_8(&local_d,&DAT_0045d678);
                }
                pbVar1 = DAT_004774fc;
                if (DAT_004774fc == (byte *)0x0) {
                  pbVar1 = &DAT_0045b3e4;
                }
                uVar2 = *(uint *)(iVar5 + 8);
                uVar4 = uVar2;
                if (DAT_00477500 <= uVar2) {
                  uVar4 = DAT_00477500;
                }
                bVar8 = false;
                iVar3 = 0;
                bVar9 = true;
                pbVar7 = *(byte **)(iVar5 + 4);
                do {
                  if (uVar4 == 0) break;
                  uVar4 = uVar4 - 1;
                  bVar8 = *pbVar7 < *pbVar1;
                  bVar9 = *pbVar7 == *pbVar1;
                  pbVar7 = pbVar7 + 1;
                  pbVar1 = pbVar1 + 1;
                } while (bVar9);
                if (!bVar9) {
                  iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                }
                if (((iVar3 == 0) && (DAT_00477500 <= uVar2)) && (uVar2 == DAT_00477500)) {
                  (**(code **)(**(int **)(iVar5 + 0x10) + 0x20))(local_c);
                  FUN_004262e6((byte *)s__s__d____Waiting_for_content_fra_00467c9c);
                  while (DAT_0047780c == '\0') {
                    FUN_0042c10d();
                  }
                  FUN_004262e6((byte *)s__s__d____Leave_ShowHelp___00467ccc);
                  *(undefined1 *)(local_8 + 0x13) = 1;
                  return;
                }
                iVar5 = iVar5 + 0x14;
              } while( true );
            }
            pvVar6 = (void *)((int)pvVar6 + 0x14);
          } while (pvVar6 != *(void **)(iVar5 + 0x62));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_d,&DAT_0045d678);
      }
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    } while (pvVar6 != *(void **)(iVar5 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_d,&DAT_0045d678);
}


