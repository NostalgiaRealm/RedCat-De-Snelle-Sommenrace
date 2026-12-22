
/* ==== FUN_0041e170 @ 0041e170 ==== 
 * signature: undefined __thiscall FUN_0041e170(void * this, int param_1)
 * body: 0041e170-0041e484
 */

/* WARNING: Removing unreachable block (ram,0x0041e393) */

void __thiscall FUN_0041e170(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  void *this_00;
  int iVar7;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [4];
  int local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  char *local_7c;
  char local_70 [100];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459c03;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004262e6((byte *)s__s__d____Enter_LoadChapter___00467288);
  if ((param_1 < 1) && (*(int *)((int)this + 0x44) < param_1)) {
    FUN_004262e6((byte *)s__s__d____Invalid_chapter__d__ran_00467258);
    ExceptionList = local_c;
    return;
  }
  FUN_0044e295(local_70,99,(byte *)s_hoofdstuk_d_html_00467244);
  FUN_004262e6((byte *)s__s__d____Chapter_name___s__00467228);
  local_80._0_1_ = local_95;
  FUN_00401cf0(&local_80,'\0');
  uVar4 = 0xffffffff;
  pcVar6 = local_70;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  uVar2 = FUN_00401de0(&local_80,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar6 = local_70;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)local_7c = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_7c = local_7c + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *local_7c = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_7c = local_7c + 1;
    }
    FUN_00402700(&local_80,uVar4);
  }
  local_4 = 0;
  FUN_0041d240(this,&local_80);
  local_4 = 0xffffffff;
  FUN_00401cf0(&local_80,'\x01');
  FUN_004262e6((byte *)s__s__d____Setting_collection_info_00467204);
  iVar7 = *(int *)this;
  this_00 = *(void **)(iVar7 + 0x5e);
  if (this_00 != *(void **)(iVar7 + 0x62)) {
    do {
      pbVar3 = *(byte **)((int)this + 8);
      if (pbVar3 == (byte *)0x0) {
        pbVar3 = &DAT_0045b3e4;
      }
      uVar4 = FUN_0040ef40(this_00,0,*(uint *)((int)this_00 + 8),pbVar3,*(uint *)((int)this + 0xc));
      if (uVar4 == 0) {
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this_00 + 0x10);
        FUN_0041f390((int *)((int)this + 0x18),(int *)0x0);
        *(undefined4 *)((int)this + 0x1c) = 0;
        *(undefined4 *)((int)this + 0x20) = 0;
        *(undefined4 *)((int)this + 0x14) = &DAT_004671b0;
        FUN_004262e6((byte *)s__s__d____Initializing_004671b4);
        FUN_0041f4a0((undefined4 *)((int)this + 0x14));
        FUN_004262e6((byte *)s__s__d____Done_initializing_00467194);
        *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x1c);
        FUN_004262e6((byte *)s__s__d____Number_of_para_elements_0046716c);
        local_94 = *(undefined4 *)((int)this + 0x38);
        iVar7 = *(int *)((int)this + 0x34);
        FUN_0041f750(iVar7,*(int *)((int)this + 0x38));
        *(int *)((int)this + 0x38) = iVar7;
        iVar7 = 0;
        if (0 < *(int *)((int)this + 0x2c)) {
          do {
            local_90[0] = local_95;
            FUN_00401cf0(local_90,'\0');
            iVar7 = iVar7 + 1;
            local_4 = 1;
            FUN_0041d5d0(this,iVar7,local_90);
            FUN_0041f7a0((void *)((int)this + 0x30),*(undefined1 **)((int)this + 0x38),1,local_90);
            local_4 = 0xffffffff;
            if (local_8c != 0) {
              cVar1 = *(char *)(local_8c + -1);
              if ((cVar1 == '\0') || (cVar1 == -1)) {
                FUN_0044d596((LPVOID)(local_8c + -1));
              }
              else {
                *(char *)(local_8c + -1) = cVar1 + -1;
              }
            }
            local_8c = 0;
            local_88 = 0;
            local_84 = 0;
          } while (iVar7 < *(int *)((int)this + 0x2c));
        }
        *(int *)((int)this + 0x40) = param_1;
        FUN_004262e6((byte *)s__s__d____Leave_LoadChapter___0046714c);
        ExceptionList = local_c;
        return;
      }
      this_00 = (void *)((int)this_00 + 0x14);
    } while (this_00 != *(void **)(iVar7 + 0x62));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_95,&DAT_0045d678);
}


