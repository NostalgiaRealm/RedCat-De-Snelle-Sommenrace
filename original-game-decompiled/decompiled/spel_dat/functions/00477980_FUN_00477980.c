
/* ==== FUN_00477980 @ 00477980 ==== 
 * signature: undefined4 __thiscall FUN_00477980(void * this, char * param_1, int param_2)
 * body: 00477980-00477da7
 */

undefined4 __thiscall FUN_00477980(void *this,char *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  void *pvVar7;
  undefined3 extraout_var_02;
  int iVar8;
  undefined4 *puVar9;
  char *in_stack_ffffffc4;
  char *in_stack_ffffffc8;
  char *in_stack_ffffffcc;
  char *in_stack_ffffffd0;
  uint in_stack_ffffffd4;
  char *pcVar10;
  uint in_stack_ffffffd8;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  void *pvVar14;
  char *local_c;
  uint auStack_8 [2];
  
  pcVar12 = param_1;
  uVar11 = 0x477996;
  FUN_004809a0((void *)((int)this + 0x14),param_1);
  *(int *)((int)this + 0x2c) = param_2;
  uVar13 = 0x4779a2;
  puVar3 = (undefined4 *)FUN_00481d10();
  puVar9 = (undefined4 *)&stack0xffffffc4;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00487760(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar11,uVar13);
  puVar3 = (undefined4 *)FUN_00481d10();
  puVar4 = FUN_00477840(pcVar12,(int *)&local_c,(uint *)&param_1,(uint *)0x1800,puVar3);
  *(uint **)((int)this + 4) = puVar4;
  puVar3 = (undefined4 *)FUN_00481d10();
  puVar9 = (undefined4 *)&stack0xffffffc4;
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar9 = puVar9 + 1;
  }
  FUN_00487760(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
               in_stack_ffffffd4,in_stack_ffffffd8,uVar11,uVar13);
  *(char **)((int)this + 0x28) = param_1;
  *(char **)((int)this + 0x24) = local_c;
  bVar1 = false;
LAB_00477a03:
  do {
    if ((*(uint *)((int)this + 0x24) != *(uint *)((int)this + 0x28)) &&
       ((DAT_00530788 != 0 || (bVar1)))) {
      iVar8 = FUN_00475460(*(uint *)((int)this + 0x24));
      iVar5 = FUN_00475460(*(uint *)((int)this + 0x28));
      param_1 = (char *)(1 << ((byte)((iVar5 + iVar8) / 2) & 0x1f));
      *(char **)((int)this + 0x24) = param_1;
      *(char **)((int)this + 0x28) = param_1;
      local_c = param_1;
      puVar3 = (undefined4 *)FUN_00481d10();
      piVar6 = (int *)FUN_00484200(local_c,param_1,0x1800,puVar3);
      in_stack_ffffffd0 = (char *)0x0;
      in_stack_ffffffcc = (char *)piVar6;
      iVar8 = (**(code **)(*piVar6 + 0x14))();
      if (iVar8 != 0) {
        FUN_00483980(iVar8);
        FUN_00483730((byte *)s__s__d____blt_surf_2_surf_blittin_004c309c);
      }
      in_stack_ffffffc8 = *(char **)((int)this + 4);
      in_stack_ffffffc4 = (char *)0x477aae;
      (**(code **)(*(int *)in_stack_ffffffc8 + 8))();
      *(int **)((int)this + 4) = piVar6;
    }
    iVar8 = (**(code **)**(undefined4 **)((int)this + 4))();
    if (iVar8 != 0) {
      if (iVar8 == -0x7789fd1e) {
        bVar1 = FUN_004820a0(0x530870);
        if (CONCAT31(extraout_var_00,bVar1) != 0) {
          bVar1 = true;
          goto LAB_00477a03;
        }
      }
      else {
        FUN_0047e280(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError____s_004c3080;
        in_stack_ffffffcc = (char *)0x477aec;
        FUN_00483730((byte *)s__s__d____D3DError____s_004c3080);
      }
    }
    bVar1 = FUN_004820a0(0x530870);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      FUN_00483530((byte *)s________________NO_HAL____________004c2fd0);
      *(int **)((int)this + 8) = *(int **)((int)this + 4);
      (**(code **)(**(int **)((int)this + 4) + 4))();
      iVar8 = FUN_00481db0();
      if (iVar8 == 2) {
        FUN_00483530((byte *)s_Setting_texture_palette_004c2fb4);
        iVar8 = (**(code **)(**(int **)((int)this + 4) + 0x7c))();
        if (iVar8 != 0) {
          FUN_0047e280(iVar8);
          in_stack_ffffffc8 = s_D__work_libs_DX3D_text_cpp_004c2e50;
          in_stack_ffffffc4 = s__s__d____D3DError_setting_device_004c2f7c;
          FUN_00483730((byte *)s__s__d____D3DError_setting_device_004c2f7c);
        }
        in_stack_ffffffcc = (char *)0x477c26;
        iVar8 = (**(code **)(**(int **)((int)this + 8) + 0x7c))();
        if (iVar8 != 0) {
          FUN_0047e280(iVar8);
          in_stack_ffffffcc = s__s__d____D3DError_setting_device_004c2f7c;
          in_stack_ffffffc8 = (char *)0x477c45;
          FUN_00483730((byte *)s__s__d____D3DError_setting_device_004c2f7c);
        }
      }
      in_stack_ffffffd0 = (char *)0x477c59;
      iVar8 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (iVar8 != 0) {
        FUN_0047e280(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError_query_texture_i_004c3020;
        in_stack_ffffffcc = (char *)0x477c78;
        FUN_00483730((byte *)s__s__d____D3DError_query_texture_i_004c3020);
      }
    }
    else if (param_2 != 4) {
      FUN_00483530((byte *)s________________HAL_EXISTS________004c3054);
      puVar3 = (undefined4 *)FUN_00481d10();
      puVar3 = (undefined4 *)FUN_00484200(local_c,param_1,0x4005000,puVar3);
      *(undefined4 **)((int)this + 8) = puVar3;
      iVar8 = (**(code **)*puVar3)();
      if (iVar8 != 0) {
        FUN_0047e280(iVar8);
        in_stack_ffffffc8 = s_D__work_libs_DX3D_text_cpp_004c2e50;
        in_stack_ffffffc4 = s__s__d____D3DError_query_texture_i_004c3020;
        FUN_00483730((byte *)s__s__d____D3DError_query_texture_i_004c3020);
      }
      in_stack_ffffffd0 = *(char **)((int)this + 0x10);
      in_stack_ffffffcc = (char *)0x477b71;
      iVar8 = (**(code **)(*(int *)in_stack_ffffffd0 + 0x14))();
      if (iVar8 != 0) {
        FUN_0047e280(iVar8);
        in_stack_ffffffd0 = s__s__d____D3DError_texture_load___004c2ff8;
        in_stack_ffffffcc = (char *)0x477b90;
        FUN_00483730((byte *)s__s__d____D3DError_texture_load___004c2ff8);
      }
      *(undefined4 *)((int)this + 0x30) = 1;
    }
    FUN_00478620(auStack_8);
    piVar6 = *(int **)((int)this + 4);
    pcVar12 = (char *)0x8;
    pcVar10 = (char *)0x477c98;
    iVar8 = (**(code **)(*piVar6 + 0x74))();
    if (iVar8 != 0) {
      pcVar12 = FUN_00483980(iVar8);
      piVar6 = (int *)0x1a4;
      pcVar10 = s_D__work_libs_DX3D_text_cpp_004c2e50;
      in_stack_ffffffd0 = s__s__d____failed_to_set_memory_co_004c2f4c;
      in_stack_ffffffcc = (char *)0x477cb7;
      FUN_00483730((byte *)s__s__d____failed_to_set_memory_co_004c2f4c);
    }
    iVar8 = param_2;
    if (param_2 != 4) {
      piVar6 = *(int **)((int)this + 8);
      pcVar12 = (char *)0x8;
      pcVar10 = (char *)0x477cd3;
      iVar5 = (**(code **)(*piVar6 + 0x74))();
      if (iVar5 != 0) {
        pcVar12 = FUN_00483980(iVar5);
        piVar6 = (int *)0x1a8;
        pcVar10 = s_D__work_libs_DX3D_text_cpp_004c2e50;
        in_stack_ffffffd0 = s__s__d____D3DError_SetColorKey_____004c2f24;
        in_stack_ffffffcc = (char *)0x477cf2;
        FUN_00483730((byte *)s__s__d____D3DError_SetColorKey_____004c2f24);
      }
    }
    pvVar14 = (void *)0x477cff;
    bVar1 = FUN_004820a0(0x530870);
    if (CONCAT31(extraout_var_01,bVar1) == 0) {
      piVar6 = *(int **)((int)this + 0xc);
      pcVar10 = (char *)0x477d61;
      pcVar12 = DAT_00530acc;
      pvVar7 = (void *)(**(code **)(*piVar6 + 0xc))();
      pvVar14 = this;
      if (pvVar7 != (void *)0x0) {
        pcVar12 = FUN_0047e280((int)pvVar7);
        piVar6 = (int *)0x1be;
LAB_00477d71:
        pcVar10 = s_D__work_libs_DX3D_text_cpp_004c2e50;
        in_stack_ffffffd0 = s__s__d____D3DError_get_texturehan_004c2ef8;
        in_stack_ffffffcc = (char *)0x477d80;
        FUN_00483730((byte *)s__s__d____D3DError_get_texturehan_004c2ef8);
        pvVar14 = pvVar7;
      }
      goto LAB_00477d83;
    }
    if (iVar8 == 4) goto LAB_00477d83;
    piVar6 = *(int **)((int)this + 0x10);
    pcVar10 = (char *)0x477d19;
    pcVar12 = DAT_00530acc;
    pvVar14 = this;
    pvVar7 = (void *)(**(code **)(*piVar6 + 0xc))();
    if (pvVar7 == (void *)0x0) goto LAB_00477d83;
    if (pvVar7 != (void *)0x887602e2) {
      pcVar12 = FUN_0047e280((int)pvVar7);
      piVar6 = (int *)0x1b1;
      goto LAB_00477d71;
    }
    pcVar12 = (char *)0x477d2d;
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    pvVar14 = (void *)0x477d37;
    bVar2 = FUN_004820a0(0x530870);
    bVar1 = true;
    if (CONCAT31(extraout_var_02,bVar2) == 0) {
LAB_00477d83:
      puVar3 = &DAT_00536028;
      puVar9 = (undefined4 *)&stack0xffffffc4;
      for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00487760(in_stack_ffffffc4,(byte)in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,
                   (uint)pcVar10,(uint)piVar6,(uint)pcVar12,(uint)pvVar14);
      return 0;
    }
  } while( true );
}


