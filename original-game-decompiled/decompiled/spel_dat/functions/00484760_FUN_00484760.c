
/* ==== FUN_00484760 @ 00484760 ==== 
 * signature: undefined __stdcall FUN_00484760(void)
 * body: 00484760-00484c63
 */

void FUN_00484760(void)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar2;
  undefined3 extraout_var_02;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *in_stack_ffffff6c;
  int *piVar6;
  undefined4 local_6c [5];
  int local_58;
  undefined4 local_4;
  
  if (DAT_00530d90 == 0) {
    while( true ) {
      puVar4 = local_6c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_004c4d68 == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_004c4d68;
      FUN_00483530((byte *)s_creating_004c5a78);
      iVar3 = (**(code **)(*DAT_00530d4c + 0x18))();
      if (iVar3 != 0) {
        FUN_00483980(iVar3);
        FUN_00483730((byte *)s__s__d____could_not_create_primar_004c5a44);
      }
      in_stack_ffffff6c = (int *)&DAT_00530d00;
      iVar3 = (**(code **)*DAT_00530d6c)(DAT_00530d6c,&DAT_004a1560);
      if (iVar3 != 0) {
        FUN_00483980(iVar3);
        FUN_00483730((byte *)s__s__d____could_not_create_dd2_su_004c5a10);
      }
      pcVar5 = s_locking_004c5a04;
      FUN_00483530((byte *)s_locking_004c5a04);
      bVar1 = FUN_00484340(0,(int *)pcVar5);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      if ((DAT_004c4d68 == 0) || (DAT_00530da0 != 0)) goto LAB_004848d0;
      (**(code **)(*DAT_00530d6c + 8))(DAT_00530d6c);
      (**(code **)(*DAT_00530d00 + 8))(DAT_00530d00);
      DAT_004c4d68 = 0;
    }
    DAT_00530d7c = 1;
    uVar2 = FUN_00483f60(DAT_00530d6c);
    FUN_00483530((byte *)s_locking_inter_004c59f4);
    FUN_00484090(DAT_00530d6c,uVar2);
    FUN_00483530((byte *)s_locking_done_004c59e4);
LAB_004848d0:
    FUN_00483530((byte *)s_getting_pixel_format_004c59cc);
    FUN_00487610();
    if (DAT_0053608c != 0) {
      if (DAT_0053608c == 4) {
        FUN_00487280(DAT_00530dac,0x18);
      }
      else {
        FUN_00487280(DAT_004c4ed8,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00530d6c + 0x74))(DAT_00530d6c,8,&stack0xffffff70);
    if (iVar3 != 0) {
      FUN_00483980(iVar3);
      in_stack_ffffff6c = (int *)0x484955;
      FUN_00483730((byte *)s__s__d____failed_to_set_color_key_004c59a4);
    }
    DAT_00530d90 = 1;
  }
  if (DAT_00530d94 == 0) {
    if (DAT_004c4d68 == 0) {
      FUN_00483530((byte *)s_back_screen_004c5994);
      DAT_00530d70 = (int *)FUN_00484170(DAT_004c4d58,DAT_004c4d5c,0x2800);
      iVar3 = (**(code **)*DAT_00530d70)();
      if (iVar3 != 0) {
        FUN_00483980(iVar3);
        FUN_00483730((byte *)s__s__d____unable_to_create_attach_004c5960);
      }
      bVar1 = FUN_00484340(1,in_stack_ffffff6c);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
    }
    else {
      FUN_00483530((byte *)s_back_screen_004c5994);
      iVar3 = (**(code **)(*DAT_00530d6c + 0x30))();
      if (iVar3 != 0) {
        FUN_00483980(iVar3);
        FUN_00483730((byte *)s__s__d____unable_to_create_attach_004c5960);
      }
      iVar3 = (**(code **)*DAT_00530d70)(DAT_00530d70);
      if (iVar3 != 0) {
        FUN_00483980(iVar3);
        FUN_00483730((byte *)s__s__d____unable_to_create_attach_004c5960);
      }
      pcVar5 = s_back_screen_locking_004c5948;
      FUN_00483530((byte *)s_back_screen_locking_004c5948);
      bVar1 = FUN_00484340(1,(int *)pcVar5);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    if (iVar3 != 0) {
      DAT_00530d80 = 1;
      uVar2 = FUN_00483f60(DAT_00530d70);
      FUN_00484090(DAT_00530d70,uVar2);
      FUN_00483530((byte *)s_back_screen_locking_done_004c592c);
    }
    if (DAT_0053608c != 0) {
      if (DAT_0053608c == 4) {
        FUN_00487280(DAT_00530dac,0x18);
      }
      else {
        FUN_00487280(DAT_004c4ed8,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00530d70 + 0x74))(DAT_00530d70,8,&stack0xffffff74);
    if (iVar3 != 0) {
      FUN_00483980(iVar3);
      FUN_00483730((byte *)s__s__d____failed_to_set_color_key_004c59a4);
    }
    DAT_00530d94 = 1;
  }
  if (DAT_00530d98 == 0) {
    DAT_00530d50 = (int *)FUN_00484170(DAT_004c4d58,DAT_004c4d5c,0x2800);
    piVar6 = DAT_00530d50;
    iVar3 = (**(code **)*DAT_00530d50)();
    if (iVar3 != 0) {
      FUN_00483980(iVar3);
      FUN_00483730((byte *)s__s__d____query_interface_for_sur_004c58f8);
    }
    bVar1 = FUN_00484340(2,piVar6);
    if (CONCAT31(extraout_var_02,bVar1) != 0) {
      DAT_00530d84 = 1;
      uVar2 = FUN_00483f60(DAT_00530d50);
      FUN_00484090(DAT_00530d50,uVar2);
    }
    if (DAT_0053608c != 0) {
      if (DAT_0053608c == 4) {
        FUN_00487280(DAT_00530dac,0x18);
      }
      else {
        FUN_00487280(DAT_004c4ed8,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00530d50 + 0x74))(DAT_00530d50);
    if (iVar3 != 0) {
      FUN_00483980(iVar3);
      FUN_00483730((byte *)s__s__d____failed_to_set_color_key_004c59a4);
    }
    DAT_00530d98 = 1;
  }
  FUN_00483530((byte *)s_init_palette_done_004c58e4);
  FUN_00485860();
  FUN_00484730(2,0);
  FUN_00484730(1,0);
  FUN_004837c0();
  return;
}


