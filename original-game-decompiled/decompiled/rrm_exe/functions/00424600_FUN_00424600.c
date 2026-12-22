
/* ==== FUN_00424600 @ 00424600 ==== 
 * signature: undefined __thiscall FUN_00424600(void * this, int param_1)
 * body: 00424600-0042479b
 */

void __thiscall FUN_00424600(void *this,int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  LPCSTR pCVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 local_1d;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459f98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d____Setting_index_level_00467bc0);
  local_1c[0] = (undefined1)param_1;
  uVar5 = 0xffffffff;
  pcVar8 = (char *)&DAT_00463e44;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  FUN_00401d40(local_1c,&DAT_00463e44,~uVar5 - 1);
  local_4 = 0;
  pCVar6 = "";
  if (*(LPCSTR *)(param_1 + 4) != (LPCSTR)0x0) {
    pCVar6 = *(LPCSTR *)(param_1 + 4);
  }
  iVar3 = *(int *)((int)this + 1);
  pvVar7 = *(void **)(iVar3 + 0x5e);
  if (pvVar7 != *(void **)(iVar3 + 0x62)) {
    do {
      pbVar4 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar4 = &DAT_0045b3e4;
      }
      uVar5 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar4,local_14);
      if (uVar5 == 0) {
        iVar3 = *(int *)((int)pvVar7 + 0x10);
        pvVar7 = *(void **)(iVar3 + 0x96);
        if (pvVar7 != *(void **)(iVar3 + 0x9a)) {
          do {
            pbVar4 = DAT_0047753c;
            if (DAT_0047753c == (byte *)0x0) {
              pbVar4 = &DAT_0045b3e4;
            }
            uVar5 = FUN_0040ef40(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar4,DAT_00477540);
            if (uVar5 == 0) {
              FUN_00446330(*(void **)((int)pvVar7 + 0x10),pCVar6);
              local_4 = 0xffffffff;
              if (local_18 != (byte *)0x0) {
                bVar2 = local_18[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_18 + -1);
                }
                else {
                  local_18[-1] = bVar2 - 1;
                }
              }
              local_18 = (byte *)0x0;
              local_14 = 0;
              local_10 = 0;
              FUN_004262e6((byte *)s__s__d____Done_setting_index_leve_00467b9c);
              ExceptionList = local_c;
              return;
            }
            pvVar7 = (void *)((int)pvVar7 + 0x14);
          } while (pvVar7 != *(void **)(iVar3 + 0x9a));
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&param_1,&DAT_0045d678);
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar3 + 0x62));
  }
  local_1d = (undefined1)param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1d,&DAT_0045d678);
}


