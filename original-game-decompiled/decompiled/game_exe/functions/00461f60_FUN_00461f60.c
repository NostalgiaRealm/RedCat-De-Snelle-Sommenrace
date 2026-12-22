
/* ==== FUN_00461f60 @ 00461f60 ==== 
 * signature: undefined __stdcall FUN_00461f60(void)
 * body: 00461f60-004624ab
 */

void FUN_00461f60(void)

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
  
  if (DAT_00505d04 == 0) {
    while( true ) {
      puVar4 = local_6c;
      for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_6c[0] = 0x6c;
      if (DAT_0049991c == 0) {
        local_4 = 0x2200;
        local_6c[1] = 1;
      }
      else {
        local_6c[1] = 0x21;
        local_4 = 0x2218;
      }
      local_58 = DAT_0049991c;
      FUN_00461040(s_creating_0049a608);
      iVar3 = (**(code **)(*DAT_00505cc8 + 0x18))(DAT_00505cc8,local_6c);
      if (iVar3 != 0) {
        FUN_00461460(iVar3);
        FUN_004611f0(s__s__d____could_not_create_primar_0049a5d4);
      }
      iVar3 = (**(code **)*DAT_00505ce4)(DAT_00505ce4,&DAT_0047e660,&DAT_00505cc4);
      if (iVar3 != 0) {
        FUN_00461460(iVar3);
        FUN_004611f0(s__s__d____could_not_create_dd2_su_0049a5a0);
      }
      FUN_00461040(s_locking_0049a594);
      bVar1 = FUN_00461be0((int *)0x0);
      if (CONCAT31(extraout_var,bVar1) != 0) break;
      if ((DAT_0049991c == 0) || (DAT_00505d14 != 0)) goto LAB_004620ec;
      (**(code **)(*DAT_00505ce4 + 8))(DAT_00505ce4);
      (**(code **)(*DAT_00505cc4 + 8))(DAT_00505cc4);
      DAT_0049991c = 0;
    }
    DAT_00505cf0 = 1;
    uVar2 = FUN_004618a0(DAT_00505ce4);
    FUN_00461040(s_locking_inter_0049a584);
    FUN_004619c0(DAT_00505ce4,uVar2);
    FUN_00461040(s_locking_done_0049a574);
LAB_004620ec:
    FUN_00461040(s_getting_pixel_format_0049a55c);
    FUN_00464c20();
    if (DAT_0050affc != 0) {
      if (DAT_0050affc == 4) {
        FUN_004648a0(DAT_00505d20,0x18);
      }
      else {
        FUN_004648a0(DAT_00499a90,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00505ce4 + 0x74))(DAT_00505ce4,8,&stack0xffffff70);
    if (iVar3 != 0) {
      FUN_00461460(iVar3);
      FUN_004611f0(s__s__d____failed_to_set_color_key_0049a534);
    }
    DAT_00505d04 = 1;
  }
  if (DAT_00505d08 == 0) {
    if (DAT_0049991c == 0) {
      FUN_00461040(s_back_screen_0049a524);
      DAT_00505ce8 = (int *)FUN_00461ab0(DAT_0049990c,DAT_00499910,0x2800);
      iVar3 = (**(code **)*DAT_00505ce8)(DAT_00505ce8);
      if (iVar3 != 0) {
        FUN_00461460(iVar3);
        FUN_004611f0(s__s__d____unable_to_create_attach_0049a4f0);
      }
      bVar1 = FUN_00461be0((int *)0x1);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
    }
    else {
      FUN_00461040(s_back_screen_0049a524);
      iVar3 = (**(code **)(*DAT_00505ce4 + 0x30))(DAT_00505ce4);
      if (iVar3 != 0) {
        FUN_00461460(iVar3);
        FUN_004611f0(s__s__d____unable_to_create_attach_0049a4f0);
      }
      iVar3 = (**(code **)*DAT_00505ce8)(DAT_00505ce8,&DAT_0047e660,&DAT_00505cec);
      if (iVar3 != 0) {
        FUN_00461460(iVar3);
        FUN_004611f0(s__s__d____unable_to_create_attach_0049a4f0);
      }
      FUN_00461040(s_back_screen_locking_0049a4d8);
      bVar1 = FUN_00461be0((int *)0x1);
      iVar3 = CONCAT31(extraout_var_00,bVar1);
    }
    if (iVar3 != 0) {
      DAT_00505cf4 = 1;
      uVar2 = FUN_004618a0(DAT_00505ce8);
      FUN_004619c0(DAT_00505ce8,uVar2);
      FUN_00461040(s_back_screen_locking_done_0049a4bc);
    }
    if (DAT_0050affc != 0) {
      if (DAT_0050affc == 4) {
        FUN_004648a0(DAT_00505d20,0x18);
      }
      else {
        FUN_004648a0(DAT_00499a90,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00505ce8 + 0x74))(DAT_00505ce8,8,&stack0xffffff74);
    if (iVar3 != 0) {
      FUN_00461460(iVar3);
      FUN_004611f0(s__s__d____failed_to_set_color_key_0049a534);
    }
    DAT_00505d08 = 1;
  }
  if (DAT_00505d0c == 0) {
    DAT_00505ccc = (int *)FUN_00461ab0(DAT_0049990c,DAT_00499910,0x2800);
    iVar3 = (**(code **)*DAT_00505ccc)(DAT_00505ccc);
    if (iVar3 != 0) {
      FUN_00461460(iVar3);
      FUN_004611f0(s__s__d____query_interface_for_sur_0049a488);
    }
    bVar1 = FUN_00461be0((int *)0x2);
    if (CONCAT31(extraout_var_02,bVar1) != 0) {
      DAT_00505cf8 = 1;
      uVar2 = FUN_004618a0(DAT_00505ccc);
      FUN_004619c0(DAT_00505ccc,uVar2);
    }
    if (DAT_0050affc != 0) {
      if (DAT_0050affc == 4) {
        FUN_004648a0(DAT_00505d20,0x18);
      }
      else {
        FUN_004648a0(DAT_00499a90,8);
      }
    }
    iVar3 = (**(code **)(*DAT_00505ccc + 0x74))(DAT_00505ccc,8,&stack0xffffff80);
    if (iVar3 != 0) {
      FUN_00461460(iVar3);
      FUN_004611f0(s__s__d____failed_to_set_color_key_0049a534);
    }
    DAT_00505d0c = 1;
  }
  FUN_00461040(s_init_palette_done_0049a474);
  FUN_00462cc0();
  FUN_00461f30(2,0);
  FUN_00461f30(1,0);
  FUN_00461290();
  return;
}


