
/* ==== FUN_0045e520 @ 0045e520 ==== 
 * signature: undefined __stdcall FUN_0045e520(void)
 * body: 0045e520-0045e7e6
 */

void FUN_0045e520(void)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  void *this;
  byte *pbVar9;
  undefined1 local_1d;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e738;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00483530((byte *)s__s__d____Sound_OnLoad___004bebfc);
  pcVar3 = DAT_0050938c;
  if (DAT_0050938c == (char *)0x0) {
    pcVar3 = &DAT_004a054c;
  }
  FUN_00485460(pcVar3);
  DAT_005093f0 = FUN_004855d0(s_game_settings_004bec20,s_effects_004bec18);
  if (DAT_005093f0 != 0) {
    iVar4 = FUN_004855d0(s_game_settings_004bec3c,s_fx_volume_004bec30);
    DAT_005093f0 = iVar4 / 0x19;
    if (DAT_005093f0 < 5) {
      if (DAT_005093f0 < 0) {
        DAT_005093f0 = 0;
      }
    }
    else {
      DAT_005093f0 = 4;
    }
  }
  FUN_00483530((byte *)s__s__d____Effects_setting__d_004bec7c);
  DAT_00509398 = FUN_004855d0(s_game_settings_004beca4,s_music_004bec9c);
  if (DAT_00509398 != 0) {
    iVar4 = FUN_004855d0(s_game_settings_004becc0,s_mx_volume_004becb4);
    DAT_00509398 = iVar4 / 0x19;
    if (DAT_00509398 < 0x65) {
      if (DAT_00509398 < 0) {
        DAT_00509398 = 0;
      }
    }
    else {
      DAT_00509398 = 4;
    }
  }
  FUN_00483530((byte *)s__s__d____Music_setting__d_004bed00);
  FUN_00483530((byte *)s__s__d____Installing_handlers_004bed4c);
  FUN_0045ea80();
  FUN_00483530((byte *)s__s__d____Done_installing_buttons_004bed9c);
  FUN_00483530((byte *)s__s__d____Install_back_button_004bedf0);
  uVar7 = 0xffffffff;
  pcVar3 = (char *)&DAT_004bee10;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  local_1c[0] = local_1d;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar5 = FUN_0040b320(local_1c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar6 = (byte *)&DAT_004bee10;
    pbVar9 = local_18;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar9 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar9 = pbVar9 + 1;
    }
    local_18[uVar7] = 0;
    local_14 = uVar7;
  }
  local_4 = 0;
  iVar4 = FUN_004625a0();
  this = *(void **)(iVar4 + 0x6c);
  if (this != *(void **)(iVar4 + 0x70)) {
    do {
      pbVar6 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar6 = &DAT_004a054c;
      }
      uVar7 = FUN_004451c0(this,0,*(uint *)((int)this + 8),pbVar6,local_14);
      if (uVar7 == 0) {
        local_4 = 0xffffffff;
        *(undefined4 *)(*(int *)((int)this + 0x10) + 0x4c) = 0x45e7f0;
        if (local_18 != (byte *)0x0) {
          bVar2 = local_18[-1];
          if ((bVar2 == 0) || (bVar2 == 0xff)) {
            FUN_0048f970(local_18 + -1);
          }
          else {
            local_18[-1] = bVar2 - 1;
          }
        }
        local_18 = (byte *)0x0;
        local_14 = 0;
        local_10 = 0;
        FUN_00483530((byte *)s__s__d____Done_install_back_butto_004bee48);
        iVar4 = FUN_004625a0();
        *(code **)(iVar4 + 0x94) = FUN_0045f0a0;
        iVar4 = FUN_004625a0();
        *(code **)(iVar4 + 0x90) = FUN_0045e940;
        FUN_00483530((byte *)s__s__d____Sound_OnLoad___complete_004bee9c);
        ExceptionList = local_c;
        return;
      }
      this = (void *)((int)this + 0x14);
    } while (this != *(void **)(iVar4 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1d,&DAT_004a3098);
}


