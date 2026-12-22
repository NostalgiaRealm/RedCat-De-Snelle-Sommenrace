
/* ==== FUN_00424b30 @ 00424b30 ==== 
 * signature: undefined __stdcall FUN_00424b30(void)
 * body: 00424b30-00425033
 */

void FUN_00424b30(void)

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
  
  if (DAT_004734d0 == 0) {
    while( true ) {
      puVar4 = local_6c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_00463cc8 == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_00463cc8;
      FUN_00423b10((byte *)s_creating_00464980);
      iVar3 = (**(code **)(*DAT_0047348c + 0x18))();
      if (iVar3 != 0) {
        FUN_00423f50(iVar3);
        FUN_00423d00((byte *)s__s__d____could_not_create_primar_0046494c);
      }
      in_stack_ffffff6c = (int *)&DAT_00473440;
      iVar3 = (**(code **)*DAT_004734ac)(DAT_004734ac,&DAT_0044dea8);
      if (iVar3 != 0) {
        FUN_00423f50(iVar3);
        FUN_00423d00((byte *)s__s__d____could_not_create_dd2_su_00464918);
      }
      pcVar5 = s_locking_0046490c;
      FUN_00423b10((byte *)s_locking_0046490c);
      bVar1 = FUN_00424780(0,(int *)pcVar5);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      if ((DAT_00463cc8 == 0) || (DAT_004734e0 != 0)) goto LAB_00424ca0;
      (**(code **)(*DAT_004734ac + 8))(DAT_004734ac);
      (**(code **)(*DAT_00473440 + 8))(DAT_00473440);
      DAT_00463cc8 = 0;
    }
    DAT_004734bc = 1;
    uVar2 = FUN_00424440(DAT_004734ac);
    FUN_00423b10((byte *)s_locking_inter_004648fc);
    FUN_00424570(DAT_004734ac,uVar2);
    FUN_00423b10((byte *)s_locking_done_004648ec);
LAB_00424ca0:
    FUN_00423b10((byte *)s_getting_pixel_format_004648d4);
    FUN_0042e910();
    if (DAT_00482ae4 != 0) {
      if (DAT_00482ae4 == 4) {
        FUN_0042e580(DAT_004734ec,0x18);
      }
      else {
        FUN_0042e580(DAT_00463e38,8);
      }
    }
    iVar3 = (**(code **)(*DAT_004734ac + 0x74))(DAT_004734ac,8,&stack0xffffff70);
    if (iVar3 != 0) {
      FUN_00423f50(iVar3);
      in_stack_ffffff6c = (int *)0x424d25;
      FUN_00423d00((byte *)s__s__d____failed_to_set_color_key_004648ac);
    }
    DAT_004734d0 = 1;
  }
  if (DAT_004734d4 == 0) {
    if (DAT_00463cc8 == 0) {
      FUN_00423b10((byte *)s_back_screen_0046489c);
      DAT_004734b0 = (int *)FUN_00424650(DAT_00463cb8,DAT_00463cbc,0x2800);
      iVar3 = (**(code **)*DAT_004734b0)();
      if (iVar3 != 0) {
        FUN_00423f50(iVar3);
        FUN_00423d00((byte *)s__s__d____unable_to_create_attach_00464868);
      }
      bVar1 = FUN_00424780(1,in_stack_ffffff6c);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
    }
    else {
      FUN_00423b10((byte *)s_back_screen_0046489c);
      iVar3 = (**(code **)(*DAT_004734ac + 0x30))();
      if (iVar3 != 0) {
        FUN_00423f50(iVar3);
        FUN_00423d00((byte *)s__s__d____unable_to_create_attach_00464868);
      }
      iVar3 = (**(code **)*DAT_004734b0)(DAT_004734b0);
      if (iVar3 != 0) {
        FUN_00423f50(iVar3);
        FUN_00423d00((byte *)s__s__d____unable_to_create_attach_00464868);
      }
      pcVar5 = s_back_screen_locking_00464850;
      FUN_00423b10((byte *)s_back_screen_locking_00464850);
      bVar1 = FUN_00424780(1,(int *)pcVar5);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    if (iVar3 != 0) {
      DAT_004734c0 = 1;
      uVar2 = FUN_00424440(DAT_004734b0);
      FUN_00424570(DAT_004734b0,uVar2);
      FUN_00423b10((byte *)s_back_screen_locking_done_00464834);
    }
    if (DAT_00482ae4 != 0) {
      if (DAT_00482ae4 == 4) {
        FUN_0042e580(DAT_004734ec,0x18);
      }
      else {
        FUN_0042e580(DAT_00463e38,8);
      }
    }
    iVar3 = (**(code **)(*DAT_004734b0 + 0x74))(DAT_004734b0,8,&stack0xffffff74);
    if (iVar3 != 0) {
      FUN_00423f50(iVar3);
      FUN_00423d00((byte *)s__s__d____failed_to_set_color_key_004648ac);
    }
    DAT_004734d4 = 1;
  }
  if (DAT_004734d8 == 0) {
    DAT_00473490 = (int *)FUN_00424650(DAT_00463cb8,DAT_00463cbc,0x2800);
    piVar6 = DAT_00473490;
    iVar3 = (**(code **)*DAT_00473490)();
    if (iVar3 != 0) {
      FUN_00423f50(iVar3);
      FUN_00423d00((byte *)s__s__d____query_interface_for_sur_00464800);
    }
    bVar1 = FUN_00424780(2,piVar6);
    if (CONCAT31(extraout_var_02,bVar1) != 0) {
      DAT_004734c4 = 1;
      uVar2 = FUN_00424440(DAT_00473490);
      FUN_00424570(DAT_00473490,uVar2);
    }
    if (DAT_00482ae4 != 0) {
      if (DAT_00482ae4 == 4) {
        FUN_0042e580(DAT_004734ec,0x18);
      }
      else {
        FUN_0042e580(DAT_00463e38,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00473490 + 0x74))(DAT_00473490);
    if (iVar3 != 0) {
      FUN_00423f50(iVar3);
      FUN_00423d00((byte *)s__s__d____failed_to_set_color_key_004648ac);
    }
    DAT_004734d8 = 1;
  }
  FUN_00423b10((byte *)s_init_palette_done_004647ec);
  FUN_0042f4c0();
  FUN_00424b00(2,0);
  FUN_00424b00(1,0);
  FUN_00423d90();
  return;
}


