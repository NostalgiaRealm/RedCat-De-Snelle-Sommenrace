
/* ==== FUN_0042ace0 @ 0042ace0 ==== 
 * signature: undefined __stdcall FUN_0042ace0(void)
 * body: 0042ace0-0042b50f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042ace0(void)

{
  char cVar1;
  int iVar2;
  void *this;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int unaff_EDI;
  int local_f4;
  undefined1 local_f0 [4];
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 local_e0 [4];
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [4];
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_c0 [4];
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [16];
  undefined1 local_90 [4];
  LPVOID local_8c;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80 [8];
  undefined1 local_60 [4];
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 local_50 [4];
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40 [8];
  char local_20 [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d63a;
  local_c = ExceptionList;
  iVar7 = 0;
  ExceptionList = &local_c;
  do {
    FUN_0048fe9b(local_20,0x13,(byte *)s_SSR_d_004b2c40);
    iVar2 = FUN_00479000(&DAT_00508a70,local_20,(char *)0x4);
    *(int *)((int)&DAT_004a8436 + iVar7 * 0x12a) = iVar2;
    this = (void *)FUN_00458130();
    iVar3 = FUN_00442610(&DAT_00508f70,iVar7);
    uVar4 = FUN_00445180(iVar3);
    puVar5 = (undefined1 *)FUN_00459350(this,uVar4);
    FUN_0042b650(local_60,puVar5);
    local_4 = 0;
    FUN_0042b650(local_50,puVar5 + 0x10);
    local_4 = 1;
    puVar5 = (undefined1 *)FUN_004592e0(this,DAT_005005b4);
    FUN_0042b650(local_e0,puVar5);
    local_4._0_1_ = 2;
    FUN_0042b650(local_d0,puVar5 + 0x10);
    local_4._0_1_ = 3;
    FUN_0042b650(local_c0,puVar5 + 0x20);
    local_4._0_1_ = 4;
    FUN_0042b650(local_b0,puVar5 + 0x30);
    local_4._0_1_ = 5;
    FUN_0042b650(local_a0,puVar5 + 0x40);
    local_4._0_1_ = 6;
    FUN_0042b770(local_90,puVar5 + 0x50);
    local_4._0_1_ = 7;
    iVar3 = FUN_00442610(&DAT_00508f70,iVar7);
    uVar4 = FUN_00445180(iVar3);
    FUN_004593a0(this,local_f0,DAT_005005b4,uVar4);
    local_4 = CONCAT31(local_4._1_3_,8);
    _DAT_0050065a = FUN_00479e00(&DAT_00508a70,local_20);
    FUN_00457ee0((int)local_e0);
    FUN_00483530((byte *)s____player___d__ssr_anim__d_mesh___004b2c48);
    FUN_00457ee0((int)local_e0);
    FUN_0048fe9b((undefined1 *)local_80,0x1d,&DAT_004b2c78);
    FUN_0048fe9b((undefined1 *)local_40,0x1d,&DAT_004b2c7c);
    FUN_004797f0(&DAT_00508a70,iVar2,local_80,local_40,unaff_EDI);
    iVar3 = FUN_00476c30((char *)local_40);
    if (iVar7 == 0) {
      local_f4 = iVar3;
    }
    iVar6 = FUN_0047b110((char *)local_80);
    if (iVar7 == 3) {
      *(int *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9 + 0x95) =
           iVar3;
      *(int *)(DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9 + 0x99) =
           iVar6;
    }
    else {
      *(int *)(DAT_005304e8 +
               *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4) *
               0xa9 + 0x95) = iVar3;
      *(int *)(DAT_005304e8 +
               *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4) *
               0xa9 + 0x99) = iVar6;
    }
    FUN_004809a0((void *)(DAT_00530790 + 0xa8 + iVar6 * 0xbc),&DAT_004feed8);
    FUN_00457ef0((int)local_e0);
    FUN_0048fe9b((undefined1 *)local_80,0x1d,&DAT_004b2c80);
    FUN_004793f0(&DAT_00508a70,iVar2,local_80,local_40,unaff_EDI);
    FUN_0047b110((char *)local_80);
    FUN_00457ef0((int)local_e0);
    FUN_00483530((byte *)s_wheel_forward__s_004b2c84);
    FUN_00457f00((int)local_e0);
    FUN_0048fe9b((undefined1 *)local_80,0x1d,&DAT_004b2c98);
    FUN_004793f0(&DAT_00508a70,iVar2,local_80,local_40,unaff_EDI);
    FUN_0047b110((char *)local_80);
    FUN_00457f00((int)local_e0);
    FUN_00483530((byte *)s_wheel_back__s_004b2c9c);
    FUN_004793f0(&DAT_00508a70,iVar2,local_80,local_40,unaff_EDI);
    if (iVar7 == 3) {
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),0);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),1);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),2);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 + DAT_005005b0 * 0xc4),3);
      iVar2 = DAT_005304e8 + iVar2 * 0xa9;
    }
    else {
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 +
                                   *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4),0);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 +
                                   *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4),1);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 +
                                   *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4),2);
      *(int *)(DAT_005304e8 + iVar2 * 0xa9 + 0x95) = local_f4;
      iVar2 = FUN_00465ba0((void *)(DAT_00509728 +
                                   *(int *)((int)&DAT_004a9264 + iVar7 * 0x72) * 0xc4),3);
      iVar2 = DAT_005304e8 + iVar2 * 0xa9;
    }
    *(int *)(iVar2 + 0x95) = local_f4;
    if (local_ec != 0) {
      cVar1 = *(char *)(local_ec + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_ec + -1));
      }
      else {
        *(char *)(local_ec + -1) = cVar1 + -1;
      }
    }
    local_ec = 0;
    local_e8 = 0;
    local_e4 = 0;
    local_4 = CONCAT31(local_4._1_3_,0xc);
    FUN_0048f970(local_8c);
    local_8c = (LPVOID)0x0;
    local_88 = 0;
    local_84 = 0;
    FUN_0040b210(local_a0,'\x01');
    if (local_ac != 0) {
      cVar1 = *(char *)(local_ac + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_ac + -1));
      }
      else {
        *(char *)(local_ac + -1) = cVar1 + -1;
      }
    }
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    if (local_bc != 0) {
      cVar1 = *(char *)(local_bc + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_bc + -1));
      }
      else {
        *(char *)(local_bc + -1) = cVar1 + -1;
      }
    }
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    if (local_cc != 0) {
      cVar1 = *(char *)(local_cc + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_cc + -1));
      }
      else {
        *(char *)(local_cc + -1) = cVar1 + -1;
      }
    }
    local_cc = 0;
    local_c8 = 0;
    local_c4 = 0;
    if (local_dc != 0) {
      cVar1 = *(char *)(local_dc + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_dc + -1));
      }
      else {
        *(char *)(local_dc + -1) = cVar1 + -1;
      }
    }
    local_dc = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_4 = 0xffffffff;
    if (local_4c != 0) {
      cVar1 = *(char *)(local_4c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)(local_4c + -1));
      }
      else {
        *(char *)(local_4c + -1) = cVar1 + -1;
      }
    }
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    if (local_5c != 0) {
      cVar1 = *(char *)(local_5c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((LPVOID)(local_5c + -1));
      }
      else {
        *(char *)(local_5c + -1) = cVar1 + -1;
      }
    }
    iVar7 = iVar7 + 1;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
  } while (iVar7 < 4);
  ExceptionList = local_c;
  return;
}


