
/* ==== FUN_004576ed @ 004576ed ==== 
 * signature: undefined4 __thiscall FUN_004576ed(void * this, uint * param_1, int param_2)
 * body: 004576ed-00457cd2
 */

undefined4 __thiscall FUN_004576ed(void *this,uint *param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar5;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 in_stack_ffffff7c;
  char *in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  int *piVar9;
  undefined4 in_stack_ffffff88;
  uint in_stack_ffffff8c;
  uint *puVar10;
  char *pcVar11;
  uint in_stack_ffffff90;
  uint *puVar12;
  char *pcVar13;
  uint uVar14;
  undefined4 local_24 [2];
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  
  local_10 = 0x4005000;
  local_1c = 0x1800;
  uVar14 = 0x457715;
  FUN_0046199f((void *)((int)this + 0x14),param_1);
  *(int *)((int)this + 0x2c) = param_2;
  puVar2 = (undefined4 *)FUN_00463bb3();
  puVar8 = (undefined4 *)&stack0xffffff7c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00469700(in_stack_ffffff7c,(byte)in_stack_ffffff80,in_stack_ffffff84,in_stack_ffffff88,
               in_stack_ffffff8c,in_stack_ffffff90,uVar14);
  puVar2 = (undefined4 *)FUN_00463bb3();
  puVar12 = &local_c;
  puVar10 = &local_18;
  piVar9 = (int *)0x457754;
  uVar14 = local_1c;
  piVar3 = FUN_004575ea((char *)param_1,puVar10,puVar12,local_1c,puVar2);
  *(int **)((int)this + 4) = piVar3;
  puVar2 = (undefined4 *)FUN_00463bb3();
  puVar8 = (undefined4 *)&stack0xffffff7c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00469700(in_stack_ffffff7c,(byte)in_stack_ffffff80,piVar9,param_1,(uint)puVar10,(uint)puVar12,
               uVar14);
  *(uint *)((int)this + 0x24) = local_18;
  *(uint *)((int)this + 0x28) = local_c;
  bVar1 = false;
LAB_00457791:
  do {
    if ((*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) &&
       ((DAT_0050d0d8 != 0 || (bVar1)))) {
      iVar7 = FUN_00455288(*(uint *)((int)this + 0x24));
      iVar4 = FUN_00455288(*(uint *)((int)this + 0x28));
      bVar6 = (byte)((iVar7 + iVar4) / 2);
      *(int *)((int)this + 0x24) = 1 << (bVar6 & 0x1f);
      local_18 = *(uint *)((int)this + 0x24);
      *(int *)((int)this + 0x28) = 1 << (bVar6 & 0x1f);
      local_c = *(uint *)((int)this + 0x28);
      puVar2 = (undefined4 *)FUN_00463bb3();
      piVar9 = (int *)FUN_004664d0(local_18,local_c,local_1c,puVar2);
      param_1 = (uint *)0x0;
      local_8 = piVar9;
      iVar7 = (**(code **)(*piVar9 + 0x14))();
      if (iVar7 != 0) {
        FUN_00465df0(iVar7);
        FUN_00465b80(s__s__d____blt_surf_2_surf_blittin_0049dc48);
      }
      in_stack_ffffff80 = *(char **)((int)this + 4);
      in_stack_ffffff7c = 0x457894;
      (**(code **)(**(int **)((int)this + 4) + 8))();
      *(int **)((int)this + 4) = local_8;
    }
    local_14 = (**(code **)**(undefined4 **)((int)this + 4))();
    if (local_14 != 0) {
      if (local_14 == -0x7789fd1e) {
        bVar1 = FUN_00462a2a(0x50d1c0);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          bVar1 = true;
          goto LAB_00457791;
        }
      }
      else {
        FUN_0045e410(local_14);
        param_1 = (uint *)0x4578ed;
        FUN_00465b80(s__s__d____D3DError____s_0049dc84);
      }
    }
    bVar1 = FUN_00462a2a(0x50d1c0);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      FUN_004659d0(s________________NO_HAL____________0049dd40);
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
      (**(code **)(**(int **)((int)this + 4) + 4))();
      iVar7 = FUN_00463bcb();
      if (iVar7 == 2) {
        FUN_004659d0(s_Setting_texture_palette_0049dd68);
        local_14 = (**(code **)(**(int **)((int)this + 4) + 0x7c))();
        if (local_14 != 0) {
          FUN_0045e410(local_14);
          in_stack_ffffff80 = s__s__d____D3DError_setting_device_0049dd90;
          in_stack_ffffff7c = 0x457a7c;
          FUN_00465b80(s__s__d____D3DError_setting_device_0049dd90);
        }
        piVar9 = (int *)0x457a98;
        local_14 = (**(code **)(**(int **)((int)this + 8) + 0x7c))();
        if (local_14 != 0) {
          FUN_0045e410(local_14);
          piVar9 = (int *)0x457ac2;
          FUN_00465b80(s__s__d____D3DError_setting_device_0049ddd4);
        }
      }
      param_1 = (uint *)0x457ae2;
      local_14 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (local_14 != 0) {
        FUN_0045e410(local_14);
        param_1 = (uint *)0x457b0c;
        FUN_00465b80(s__s__d____D3DError_query_texture_i_0049de18);
      }
    }
    else if (param_2 != 4) {
      FUN_004659d0(s________________HAL_EXISTS________0049dca0);
      puVar2 = (undefined4 *)FUN_00463bb3();
      uVar5 = FUN_004664d0(local_18,local_c,local_10,puVar2);
      *(undefined4 *)((int)this + 8) = uVar5;
      local_14 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (local_14 != 0) {
        FUN_0045e410(local_14);
        in_stack_ffffff80 = s__s__d____D3DError_query_texture_i_0049dcd8;
        in_stack_ffffff7c = 0x45799c;
        FUN_00465b80(s__s__d____D3DError_query_texture_i_0049dcd8);
      }
      param_1 = *(uint **)((int)this + 0x10);
      piVar9 = (int *)0x4579b8;
      local_14 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))();
      if (local_14 != 0) {
        FUN_0045e410(local_14);
        param_1 = (uint *)0x4579e2;
        FUN_00465b80(s__s__d____D3DError_texture_load___0049dd18);
      }
      *(undefined4 *)((int)this + 0x30) = 1;
    }
    FUN_0045844a(local_24);
    uVar14 = 8;
    pcVar13 = *(char **)((int)this + 4);
    pcVar11 = (char *)0x457b33;
    local_14 = (**(code **)(**(int **)((int)this + 4) + 0x74))();
    if (local_14 != 0) {
      FUN_00465df0(local_14);
      uVar14 = 0x1c2;
      pcVar13 = s_TEXT_cpp_0049de4c;
      pcVar11 = s__s__d____failed_to_set_memory_co_0049de58;
      param_1 = (uint *)0x457b5d;
      FUN_00465b80(s__s__d____failed_to_set_memory_co_0049de58);
    }
    if (param_2 != 4) {
      uVar14 = 8;
      pcVar13 = *(char **)((int)this + 8);
      pcVar11 = (char *)0x457b7e;
      local_14 = (**(code **)(**(int **)((int)this + 8) + 0x74))();
      if (local_14 != 0) {
        FUN_00465df0(local_14);
        uVar14 = 0x1c6;
        pcVar13 = s_TEXT_cpp_0049de88;
        pcVar11 = s__s__d____D3DError_SetColorKey_____0049de94;
        param_1 = (uint *)0x457ba8;
        FUN_00465b80(s__s__d____D3DError_SetColorKey_____0049de94);
      }
    }
    bVar1 = FUN_00462a2a(0x50d1c0);
    if (CONCAT31(extraout_var_01,bVar1) == 0) {
      uVar14 = FUN_00452b70(0x50d1c0);
      pcVar13 = *(char **)((int)this + 0xc);
      pcVar11 = (char *)0x457c6f;
      local_14 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))();
      if (local_14 != 0) {
        FUN_0045e410(local_14);
        uVar14 = 0x1dc;
        pcVar13 = s_TEXT_cpp_0049def4;
        pcVar11 = s__s__d____D3DError_get_texturehan_0049df00;
        param_1 = (uint *)0x457c99;
        FUN_00465b80(s__s__d____D3DError_get_texturehan_0049df00);
      }
LAB_00457c9c:
      puVar2 = &DAT_00512920;
      puVar8 = (undefined4 *)&stack0xffffff7c;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_00469700(in_stack_ffffff7c,(byte)in_stack_ffffff80,piVar9,param_1,(uint)pcVar11,
                   (uint)pcVar13,uVar14);
      FUN_00456f30(local_18,local_c,param_2);
      return 0;
    }
    if (param_2 == 4) goto LAB_00457c9c;
    uVar14 = FUN_00452b70(0x50d1c0);
    pcVar13 = *(char **)((int)this + 0x10);
    pcVar11 = (char *)0x457be8;
    local_14 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))();
    if (local_14 == 0) goto LAB_00457c9c;
    if (local_14 != -0x7789fd1e) {
      FUN_0045e410(local_14);
      uVar14 = 0x1cf;
      pcVar13 = s_TEXT_cpp_0049debc;
      pcVar11 = s__s__d____D3DError_get_texturehan_0049dec8;
      param_1 = (uint *)0x457c1b;
      FUN_00465b80(s__s__d____D3DError_get_texturehan_0049dec8);
      goto LAB_00457c9c;
    }
    uVar14 = 0x457c32;
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    bVar1 = FUN_00462a2a(0x50d1c0);
    if (CONCAT31(extraout_var_02,bVar1) == 0) goto LAB_00457c9c;
    bVar1 = true;
  } while( true );
}


