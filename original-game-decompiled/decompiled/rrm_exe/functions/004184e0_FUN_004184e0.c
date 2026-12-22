
/* ==== FUN_004184e0 @ 004184e0 ==== 
 * signature: undefined __thiscall FUN_004184e0(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 004184e0-00418791
 */

void __thiscall FUN_004184e0(void *this,int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  void *pvVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined1 local_53e;
  undefined1 local_53d;
  undefined1 local_53c [4];
  char *local_538;
  uint local_534;
  undefined1 local_52c [4];
  undefined4 *local_528;
  uint local_524;
  undefined1 local_51c [4];
  int local_518;
  char local_50c [256];
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459661;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_51c,'\0');
  local_4 = 0;
  FUN_0044e295(local_50c,0x100,(byte *)s_debrief_par_racer_d_004662f0);
  iVar2 = FUN_004189d0(this,param_3);
  FUN_00415780(iVar2);
  iVar2 = FUN_004189d0(this,param_3);
  FUN_00402050(iVar2);
  iVar2 = FUN_0041b110();
  FUN_0041c050(iVar2);
  FUN_0044e295(local_40c,0x400,(byte *)s_<font_color__FFFFFF__face__Arial_004662a8);
  FUN_004262e6((byte *)s_Debriefing_Buffer___s__0046628c);
  local_53c[0] = local_53e;
  FUN_00401cf0(local_53c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = local_50c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(local_53c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar6 = local_50c;
    pcVar9 = local_538;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar9 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar9 = pcVar9 + 1;
    }
    local_538[uVar4] = '\0';
    local_534 = uVar4;
  }
  local_52c[0] = local_53e;
  local_4._0_1_ = 1;
  FUN_00401cf0(local_52c,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = (char *)&DAT_00463e44;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar3 = FUN_00401de0(local_52c,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    puVar7 = &DAT_00463e44;
    puVar10 = local_528;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    *(undefined1 *)((int)local_528 + uVar4) = 0;
    local_524 = uVar4;
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  pvVar8 = *(void **)(param_1 + 0x5e);
  if (pvVar8 != *(void **)(param_1 + 0x62)) {
    do {
      uVar4 = FUN_004045f0(pvVar8,(int)local_52c);
      if (uVar4 == 0) {
        iVar2 = *(int *)((int)pvVar8 + 0x10);
        pvVar8 = *(void **)(iVar2 + 0x96);
        if (pvVar8 != *(void **)(iVar2 + 0x9a)) {
          do {
            uVar4 = FUN_004045f0(pvVar8,(int)local_53c);
            if (uVar4 == 0) {
              FUN_00446290(*(void **)((int)pvVar8 + 0x10),local_40c);
              local_4 = CONCAT31(local_4._1_3_,1);
              FUN_00401cf0(local_52c,'\x01');
              if (local_538 != (char *)0x0) {
                cVar1 = local_538[-1];
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596(local_538 + -1);
                }
                else {
                  local_538[-1] = cVar1 + -1;
                }
              }
              if (local_518 != 0) {
                cVar1 = *(char *)(local_518 + -1);
                if ((cVar1 == '\0') || (cVar1 == -1)) {
                  FUN_0044d596((LPVOID)(local_518 + -1));
                }
                else {
                  *(char *)(local_518 + -1) = cVar1 + -1;
                }
              }
              ExceptionList = local_c;
              return;
            }
            pvVar8 = (void *)((int)pvVar8 + 0x14);
          } while (pvVar8 != *(void **)(iVar2 + 0x9a));
        }
        local_53d = local_53e;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_53d,&DAT_0045d678);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(param_1 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_53e,&DAT_0045d678);
}


