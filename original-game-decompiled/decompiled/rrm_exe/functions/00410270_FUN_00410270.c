
/* ==== FUN_00410270 @ 00410270 ==== 
 * signature: undefined __fastcall FUN_00410270(int * param_1)
 * body: 00410270-004104c0
 */

void __fastcall FUN_00410270(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  char *pcVar9;
  byte *pbVar10;
  undefined1 local_42e;
  undefined1 local_42d;
  undefined1 local_42c [4];
  byte *local_428;
  uint local_424;
  undefined4 local_420;
  undefined1 local_41c [4];
  byte *local_418;
  uint local_414;
  undefined4 local_410;
  CHAR local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00458de6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (*(int *)((int)param_1 + 299) == 0) {
    ExceptionList = &local_c;
    *(undefined4 *)((int)param_1 + 0x12f) = 0;
  }
  FUN_0044e295(local_40c,0x400,(byte *)s_<b><font_face__Arial,_Helvetica,_004654b8);
  FUN_004262e6((byte *)s__s__d___par_edu_cdisplay__0046549c);
  local_41c[0] = local_42e;
  uVar6 = 0xffffffff;
  pcVar9 = s_par_edu_cdisplay_00465488;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  local_418 = (byte *)0x0;
  local_414 = 0;
  local_410 = 0;
  FUN_00401d40(local_41c,(undefined4 *)s_par_edu_cdisplay_00465488,~uVar6 - 1);
  local_4 = 0;
  local_42c[0] = local_42e;
  FUN_00401cf0(local_42c,'\0');
  uVar6 = 0xffffffff;
  pcVar9 = "edu_frm_answer";
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00401de0(local_42c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar5 = (byte *)"edu_frm_answer";
    pbVar10 = local_428;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar10 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar10 = pbVar10 + 1;
    }
    local_428[uVar6] = 0;
    local_424 = uVar6;
  }
  iVar3 = *param_1;
  local_4 = CONCAT31(local_4._1_3_,1);
  pvVar8 = *(void **)(iVar3 + 0x5e);
  if (pvVar8 != *(void **)(iVar3 + 0x62)) {
    do {
      pbVar5 = local_428;
      if (local_428 == (byte *)0x0) {
        pbVar5 = &DAT_0045b3e4;
      }
      uVar6 = FUN_0040ef40(pvVar8,0,*(uint *)((int)pvVar8 + 8),pbVar5,local_424);
      if (uVar6 == 0) {
        iVar3 = *(int *)((int)pvVar8 + 0x10);
        pvVar8 = *(void **)(iVar3 + 0x96);
        if (pvVar8 != *(void **)(iVar3 + 0x9a)) {
          do {
            pbVar5 = local_418;
            if (local_418 == (byte *)0x0) {
              pbVar5 = &DAT_0045b3e4;
            }
            uVar6 = FUN_0040ef40(pvVar8,0,*(uint *)((int)pvVar8 + 8),pbVar5,local_414);
            if (uVar6 == 0) {
              FUN_00446290(*(void **)((int)pvVar8 + 0x10),local_40c);
              if (local_428 != (byte *)0x0) {
                bVar2 = local_428[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_428 + -1);
                }
                else {
                  local_428[-1] = bVar2 - 1;
                }
              }
              local_428 = (byte *)0x0;
              local_424 = 0;
              local_420 = 0;
              local_4 = 0xffffffff;
              if (local_418 != (byte *)0x0) {
                bVar2 = local_418[-1];
                if ((bVar2 == 0) || (bVar2 == 0xff)) {
                  FUN_0044d596(local_418 + -1);
                }
                else {
                  local_418[-1] = bVar2 - 1;
                }
              }
              local_418 = (byte *)0x0;
              local_414 = 0;
              local_410 = 0;
              FUN_004262e6((byte *)s__s__d___par_edu_cdisplay_done__00465468);
              ExceptionList = local_c;
              return;
            }
            pvVar8 = (void *)((int)pvVar8 + 0x14);
          } while (pvVar8 != *(void **)(iVar3 + 0x9a));
        }
        local_42d = local_42e;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_42d,&DAT_0045d678);
      }
      pvVar8 = (void *)((int)pvVar8 + 0x14);
    } while (pvVar8 != *(void **)(iVar3 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_42e,&DAT_0045d678);
}


