
/* ==== FUN_00423af0 @ 00423af0 ==== 
 * signature: undefined __stdcall FUN_00423af0(undefined4 param_1, char * param_2)
 * body: 00423af0-00423cac
 */

void FUN_00423af0(undefined4 param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  byte *pbVar8;
  char *pcVar9;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459ee8;
  local_c = ExceptionList;
  if (param_2 != (char *)0x0) {
    pcVar9 = DAT_004774fc;
    if (DAT_004774fc == (char *)0x0) {
      pcVar9 = "";
    }
    ExceptionList = &local_c;
    iVar4 = __strcmpi(param_2,pcVar9);
    if (iVar4 == 0) {
      FUN_004262e6((byte *)s__s__d____educontent_frame_comple_004679e8);
      DAT_0047780c = 1;
    }
    pcVar9 = s__s__d____Done_loading_frame_004679c8;
LAB_00423c91:
    FUN_004262e6((byte *)pcVar9);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d____main_document_onload_in_00467a44);
  local_1c[0] = param_2._0_1_;
  uVar6 = 0xffffffff;
  pcVar9 = (char *)&DAT_00463e44;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar3 = FUN_00401de0(local_1c,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pbVar5 = (byte *)&DAT_00463e44;
    pbVar8 = local_18;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar8 = pbVar8 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar8 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar8 = pbVar8 + 1;
    }
    FUN_00402700(local_1c,uVar6);
  }
  local_4 = 0;
  iVar4 = FUN_00423cf0();
  iVar4 = FUN_004247a0(iVar4);
  this = *(void **)(iVar4 + 0x5e);
  if (this != *(void **)(iVar4 + 0x62)) {
    do {
      pbVar5 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar5 = &DAT_0045b3e4;
      }
      uVar6 = FUN_0040ef40(this,0,*(uint *)((int)this + 8),pbVar5,local_14);
      if (uVar6 == 0) {
        local_4 = 0xffffffff;
        *(code **)(*(int *)((int)this + 0x10) + 0x14) = FUN_004239c0;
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
        DAT_0047780d = 1;
        pcVar9 = s__s__d____done_main_document_onlo_00467a10;
        goto LAB_00423c91;
      }
      this = (void *)((int)this + 0x14);
    } while (this != *(void **)(iVar4 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&param_2,&DAT_0045d678);
}


