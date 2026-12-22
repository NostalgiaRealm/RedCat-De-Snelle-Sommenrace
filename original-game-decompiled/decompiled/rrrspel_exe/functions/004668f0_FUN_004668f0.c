
/* ==== FUN_004668f0 @ 004668f0 ==== 
 * signature: undefined __stdcall FUN_004668f0(void)
 * body: 004668f0-00466e3b
 */

void FUN_004668f0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar2;
  undefined3 extraout_var_02;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_6c [5];
  int local_58;
  undefined4 local_4;
  
  if (DAT_0050d67c == 0) {
    while( true ) {
      puVar4 = local_6c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_004a0fd4 == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_004a0fd4;
      FUN_004659d0(s_creating_004a1cc0);
      iVar3 = (**(code **)(*DAT_0050d640 + 0x18))(DAT_0050d640,local_6c);
      if (iVar3 != 0) {
        FUN_00465df0(iVar3);
        FUN_00465b80(s__s__d____could_not_create_primar_004a1c8c);
      }
      iVar3 = (**(code **)*DAT_0050d65c)(DAT_0050d65c,&DAT_004846c8,&DAT_0050d63c);
      if (iVar3 != 0) {
        FUN_00465df0(iVar3);
        FUN_00465b80(s__s__d____could_not_create_dd2_su_004a1c58);
      }
      FUN_004659d0(s_locking_004a1c4c);
      bVar1 = FUN_00466570((int *)0x0);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      if ((DAT_004a0fd4 == 0) || (DAT_0050d68c != 0)) goto LAB_00466a7c;
      (**(code **)(*DAT_0050d65c + 8))(DAT_0050d65c);
      (**(code **)(*DAT_0050d63c + 8))(DAT_0050d63c);
      DAT_004a0fd4 = 0;
    }
    DAT_0050d668 = 1;
    uVar2 = FUN_00466230(DAT_0050d65c);
    FUN_004659d0(s_locking_inter_004a1c3c);
    FUN_00466350(DAT_0050d65c,uVar2);
    FUN_004659d0(s_locking_done_004a1c2c);
LAB_00466a7c:
    FUN_004659d0(s_getting_pixel_format_004a1c14);
    FUN_004695b0();
    if (DAT_00512974 != 0) {
      if (DAT_00512974 == 4) {
        FUN_00469230(DAT_0050d698,0x18);
      }
      else {
        FUN_00469230(DAT_004a1148,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d65c + 0x74))(DAT_0050d65c,8,&stack0xffffff70);
    if (iVar3 != 0) {
      FUN_00465df0(iVar3);
      FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
    }
    DAT_0050d67c = 1;
  }
  if (DAT_0050d680 == 0) {
    if (DAT_004a0fd4 == 0) {
      FUN_004659d0(s_back_screen_004a1bdc);
      DAT_0050d660 = (int *)FUN_00466440(DAT_004a0fc4,DAT_004a0fc8,0x2800);
      iVar3 = (**(code **)*DAT_0050d660)(DAT_0050d660);
      if (iVar3 != 0) {
        FUN_00465df0(iVar3);
        FUN_00465b80(s__s__d____unable_to_create_attach_004a1ba8);
      }
      bVar1 = FUN_00466570((int *)0x1);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
    }
    else {
      FUN_004659d0(s_back_screen_004a1bdc);
      iVar3 = (**(code **)(*DAT_0050d65c + 0x30))(DAT_0050d65c);
      if (iVar3 != 0) {
        FUN_00465df0(iVar3);
        FUN_00465b80(s__s__d____unable_to_create_attach_004a1ba8);
      }
      iVar3 = (**(code **)*DAT_0050d660)(DAT_0050d660,&DAT_004846c8,&DAT_0050d664);
      if (iVar3 != 0) {
        FUN_00465df0(iVar3);
        FUN_00465b80(s__s__d____unable_to_create_attach_004a1ba8);
      }
      FUN_004659d0(s_back_screen_locking_004a1b90);
      bVar1 = FUN_00466570((int *)0x1);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    if (iVar3 != 0) {
      DAT_0050d66c = 1;
      uVar2 = FUN_00466230(DAT_0050d660);
      FUN_00466350(DAT_0050d660,uVar2);
      FUN_004659d0(s_back_screen_locking_done_004a1b74);
    }
    if (DAT_00512974 != 0) {
      if (DAT_00512974 == 4) {
        FUN_00469230(DAT_0050d698,0x18);
      }
      else {
        FUN_00469230(DAT_004a1148,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d660 + 0x74))(DAT_0050d660,8,&stack0xffffff74);
    if (iVar3 != 0) {
      FUN_00465df0(iVar3);
      FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
    }
    DAT_0050d680 = 1;
  }
  if (DAT_0050d684 == 0) {
    DAT_0050d644 = (int *)FUN_00466440(DAT_004a0fc4,DAT_004a0fc8,0x2800);
    iVar3 = (**(code **)*DAT_0050d644)(DAT_0050d644);
    if (iVar3 != 0) {
      FUN_00465df0(iVar3);
      FUN_00465b80(s__s__d____query_interface_for_sur_004a1b40);
    }
    bVar1 = FUN_00466570((int *)0x2);
    if (CONCAT31(extraout_var_02,bVar1) != 0) {
      DAT_0050d670 = 1;
      uVar2 = FUN_00466230(DAT_0050d644);
      FUN_00466350(DAT_0050d644,uVar2);
    }
    if (DAT_00512974 != 0) {
      if (DAT_00512974 == 4) {
        FUN_00469230(DAT_0050d698,0x18);
      }
      else {
        FUN_00469230(DAT_004a1148,8);
      }
    }
    iVar3 = (**(code **)(*DAT_0050d644 + 0x74))(DAT_0050d644,8,&stack0xffffff80);
    if (iVar3 != 0) {
      FUN_00465df0(iVar3);
      FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
    }
    DAT_0050d684 = 1;
  }
  FUN_004659d0(s_init_palette_done_004a1b2c);
  FUN_00467650();
  FUN_004668c0(2,0);
  FUN_004668c0(1,0);
  FUN_00465c20();
  return;
}


