
/* ==== FUN_00416390 @ 00416390 ==== 
 * signature: undefined __thiscall FUN_00416390(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 00416390-004167b1
 */

void __thiscall FUN_00416390(void *this,int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LPCSTR pCVar5;
  void *pvVar6;
  char *pcVar7;
  undefined1 local_478;
  undefined1 local_477;
  undefined1 local_476;
  undefined1 local_475;
  int local_474;
  void *local_470;
  undefined1 local_46c [16];
  undefined1 local_45c [16];
  undefined1 local_44c [4];
  LPCSTR local_448;
  undefined1 local_43c [16];
  undefined1 local_42c [16];
  undefined1 local_41c [16];
  char local_40c [1024];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_0045943a;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  local_470 = this;
  FUN_00401cf0(local_44c,'\0');
  local_41c[0] = local_478;
  local_4._0_1_ = 1;
  FUN_00401cf0(local_41c,'\0');
  local_4._0_1_ = 2;
  local_45c[0] = local_478;
  FUN_00401cf0(local_45c,'\0');
  local_4._0_1_ = 3;
  local_43c[0] = local_478;
  FUN_00401cf0(local_43c,'\0');
  local_4._0_1_ = 4;
  iVar2 = FUN_0041b110();
  iVar2 = FUN_0041c0e0(iVar2);
  local_474 = 0;
  do {
    FUN_0044e295(local_40c,0x400,(byte *)s_brief_par_racer_d_004660d8);
    uVar4 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_45c,(undefined4 *)local_40c,~uVar4 - 1);
    FUN_0044e295(local_40c,0x400,(byte *)s_brief_pic_racer_d_004660c4);
    uVar4 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar4 - 1);
    iVar3 = FUN_004189f0(this,iVar2);
    FUN_00415780(iVar3);
    iVar3 = FUN_004189f0(this,iVar2);
    FUN_00402050(iVar3);
    iVar3 = FUN_004189f0(this,iVar2);
    FUN_0041dfe0(iVar3);
    FUN_0044e295(local_40c,0x400,(byte *)s_<font_color__000000__size___1__f_0046607c);
    uVar4 = 0xffffffff;
    pcVar7 = local_40c;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_44c,(undefined4 *)local_40c,~uVar4 - 1);
    local_46c[0] = local_478;
    FUN_00401cf0(local_46c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_00463e44;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_46c,&DAT_00463e44,~uVar4 - 1);
    local_4 = CONCAT31(local_4._1_3_,5);
    pCVar5 = "";
    if (local_448 != (LPCSTR)0x0) {
      pCVar5 = local_448;
    }
    pvVar6 = *(void **)(param_1 + 0x5e);
    while( true ) {
      if (pvVar6 == *(void **)(param_1 + 0x62)) {
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_478,&DAT_0045d678);
      }
      uVar4 = FUN_004045f0(pvVar6,(int)local_46c);
      if (uVar4 == 0) break;
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    }
    iVar3 = *(int *)((int)pvVar6 + 0x10);
    pvVar6 = *(void **)(iVar3 + 0x96);
    while( true ) {
      if (pvVar6 == *(void **)(iVar3 + 0x9a)) {
        local_477 = local_478;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_477,&DAT_0045d678);
      }
      uVar4 = FUN_004045f0(pvVar6,(int)local_45c);
      if (uVar4 == 0) break;
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    }
    FUN_00446290(*(void **)((int)pvVar6 + 0x10),pCVar5);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_46c,'\x01');
    local_42c[0] = local_478;
    FUN_00401cf0(local_42c,'\0');
    uVar4 = 0xffffffff;
    pcVar7 = (char *)&DAT_00463e44;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    FUN_00401d40(local_42c,&DAT_00463e44,~uVar4 - 1);
    local_4 = CONCAT31(local_4._1_3_,6);
    iVar3 = FUN_004189f0(local_470,iVar2);
    iVar3 = FUN_004158d0(iVar3);
    pCVar5 = "";
    if (*(LPCSTR *)(iVar3 + 4) != (LPCSTR)0x0) {
      pCVar5 = *(LPCSTR *)(iVar3 + 4);
    }
    pvVar6 = *(void **)(param_1 + 0x5e);
    while( true ) {
      if (pvVar6 == *(void **)(param_1 + 0x62)) {
        local_476 = local_478;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_476,&DAT_0045d678);
      }
      uVar4 = FUN_004045f0(pvVar6,(int)local_42c);
      if (uVar4 == 0) break;
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    }
    iVar3 = *(int *)((int)pvVar6 + 0x10);
    pvVar6 = *(void **)(iVar3 + 0x76);
    while( true ) {
      if (pvVar6 == *(void **)(iVar3 + 0x7a)) {
        local_475 = local_478;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_475,&DAT_0045d678);
      }
      uVar4 = FUN_004045f0(pvVar6,(int)local_43c);
      if (uVar4 == 0) break;
      pvVar6 = (void *)((int)pvVar6 + 0x14);
    }
    FUN_00444ea0(*(void **)((int)pvVar6 + 0x10),pCVar5);
    local_4._0_1_ = 4;
    FUN_00401cf0(local_42c,'\x01');
    local_474 = local_474 + 1;
    iVar2 = iVar2 + 1;
    this = local_470;
    if (3 < local_474) {
      local_4._0_1_ = 3;
      FUN_00401cf0(local_43c,'\x01');
      local_4._0_1_ = 2;
      FUN_00401cf0(local_45c,'\x01');
      local_4._0_1_ = 1;
      FUN_00401cf0(local_41c,'\x01');
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00401cf0(local_44c,'\x01');
      if (param_3 != 0) {
        cVar1 = *(char *)(param_3 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0044d596((LPVOID)(param_3 + -1));
        }
        else {
          *(char *)(param_3 + -1) = cVar1 + -1;
        }
      }
      ExceptionList = local_c;
      return;
    }
  } while( true );
}


