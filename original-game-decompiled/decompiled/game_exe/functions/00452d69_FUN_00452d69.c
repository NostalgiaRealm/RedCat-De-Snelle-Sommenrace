
/* ==== FUN_00452d69 @ 00452d69 ==== 
 * signature: undefined4 __thiscall FUN_00452d69(void * this, uint * param_1, undefined4 param_2)
 * body: 00452d69-00453320
 */

undefined4 __thiscall FUN_00452d69(void *this,uint *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar5;
  undefined3 extraout_var_02;
  byte bVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 in_stack_ffffff7c;
  undefined4 uVar11;
  undefined4 in_stack_ffffff80;
  undefined4 uVar12;
  undefined4 in_stack_ffffff84;
  undefined4 uVar13;
  undefined4 in_stack_ffffff88;
  uint in_stack_ffffff8c;
  uint *puVar14;
  char *pcVar15;
  uint in_stack_ffffff90;
  uint *puVar16;
  char *pcVar17;
  uint uVar18;
  undefined *puVar19;
  undefined4 local_24 [2];
  uint local_1c;
  uint local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  int *local_8;
  
  local_10 = 0x4005000;
  local_1c = 0x1800;
  uVar18 = 0x452d91;
  FUN_0045d01f((void *)((int)this + 0x14),param_1);
  *(undefined4 *)((int)this + 0x2c) = param_2;
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar8 = (undefined4 *)&stack0xffffff7c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00464d70(in_stack_ffffff7c,(byte)in_stack_ffffff80,in_stack_ffffff84,in_stack_ffffff88,
               in_stack_ffffff8c,in_stack_ffffff90,uVar18);
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar16 = &local_c;
  puVar14 = &local_18;
  uVar13 = 0x452dd0;
  uVar18 = local_1c;
  piVar3 = FUN_00452c66((char *)param_1,puVar14,puVar16,local_1c,puVar2);
  *(int **)((int)this + 4) = piVar3;
  puVar2 = (undefined4 *)FUN_0045e853();
  puVar8 = (undefined4 *)&stack0xffffff7c;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_00464d70(in_stack_ffffff7c,(byte)in_stack_ffffff80,uVar13,param_1,(uint)puVar14,(uint)puVar16,
               uVar18);
  *(uint *)((int)this + 0x24) = local_18;
  *(uint *)((int)this + 0x28) = local_c;
  bVar1 = false;
LAB_00452e0d:
  do {
    if ((*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) &&
       ((DAT_00505760 != 0 || (bVar1)))) {
      iVar7 = FUN_00450ab8(*(uint *)((int)this + 0x24));
      iVar4 = FUN_00450ab8(*(uint *)((int)this + 0x28));
      bVar6 = (byte)((iVar7 + iVar4) / 2);
      *(int *)((int)this + 0x24) = 1 << (bVar6 & 0x1f);
      local_18 = *(uint *)((int)this + 0x24);
      *(int *)((int)this + 0x28) = 1 << (bVar6 & 0x1f);
      local_c = *(uint *)((int)this + 0x28);
      puVar2 = (undefined4 *)FUN_0045e853();
      local_8 = (int *)FUN_00461b40(local_18,local_c,local_1c,puVar2);
      iVar7 = (**(code **)(*local_8 + 0x14))();
      if (iVar7 != 0) {
        FUN_00461460(iVar7);
        FUN_004611f0(s__s__d____blt_surf_2_surf_blittin_00496590);
      }
      (**(code **)(**(int **)((int)this + 4) + 8))();
      *(int **)((int)this + 4) = local_8;
    }
    local_14 = (**(code **)**(undefined4 **)((int)this + 4))();
    if (local_14 != 0) {
      if (local_14 == -0x7789fd1e) {
        bVar1 = FUN_0045f0ea(0x505848);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          bVar1 = true;
          goto LAB_00452e0d;
        }
      }
      else {
        FUN_004599b0(local_14);
        FUN_004611f0(s__s__d____D3DError____s_004965cc);
      }
    }
    bVar1 = FUN_0045f0ea(0x505848);
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      FUN_00461040(s________________NO_HAL____________00496688);
      *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
      (**(code **)(**(int **)((int)this + 4) + 4))();
      iVar7 = FUN_0045e86b();
      if (iVar7 == 2) {
        FUN_00461040(s_Setting_texture_palette_004966b0);
        local_14 = (**(code **)(**(int **)((int)this + 4) + 0x7c))();
        if (local_14 != 0) {
          FUN_004599b0(local_14);
          FUN_004611f0(s__s__d____D3DError_setting_device_004966d8);
        }
        local_14 = (**(code **)(**(int **)((int)this + 8) + 0x7c))();
        if (local_14 != 0) {
          FUN_004599b0(local_14);
          FUN_004611f0(s__s__d____D3DError_setting_device_0049671c);
        }
      }
      puVar19 = (undefined *)((int)this + 0x10);
      pcVar17 = &DAT_0047e610;
      pcVar15 = *(char **)((int)this + 8);
      uVar13 = 0x453154;
      local_14 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (local_14 != 0) {
        FUN_004599b0(local_14);
        FUN_004611f0(s__s__d____D3DError_query_texture_i_00496760);
      }
    }
    else {
      FUN_00461040(s________________HAL_EXISTS________004965e8);
      puVar2 = (undefined4 *)FUN_0045e853();
      uVar13 = FUN_00461b40(local_18,local_c,local_10,puVar2);
      *(undefined4 *)((int)this + 8) = uVar13;
      puVar19 = &DAT_0047e610;
      pcVar17 = *(char **)((int)this + 8);
      local_14 = (**(code **)**(undefined4 **)((int)this + 8))();
      if (local_14 != 0) {
        FUN_004599b0(local_14);
        FUN_004611f0(s__s__d____D3DError_query_texture_i_00496620);
      }
      pcVar15 = *(char **)((int)this + 0xc);
      uVar13 = *(undefined4 *)((int)this + 0x10);
      local_14 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))();
      if (local_14 != 0) {
        FUN_004599b0(local_14);
        FUN_004611f0(s__s__d____D3DError_texture_load___00496660);
      }
      *(undefined4 *)((int)this + 0x30) = 1;
    }
    FUN_00453a98(local_24);
    puVar2 = local_24;
    uVar12 = 8;
    uVar11 = *(undefined4 *)((int)this + 4);
    local_14 = (**(code **)(**(int **)((int)this + 4) + 0x74))();
    if (local_14 != 0) {
      FUN_00461460(local_14);
      FUN_004611f0(s__s__d____failed_to_set_memory_co_004967a0);
    }
    local_14 = (**(code **)(**(int **)((int)this + 8) + 0x74))
                         (*(undefined4 *)((int)this + 8),8,local_24);
    if (local_14 != 0) {
      FUN_00461460(local_14);
      FUN_004611f0(s__s__d____D3DError_SetColorKey_____004967dc);
    }
    bVar1 = FUN_0045f0ea(0x505848);
    if (CONCAT31(extraout_var_01,bVar1) == 0) {
      pvVar10 = this;
      uVar5 = FUN_0044e430(0x505848);
      local_14 = (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                           (*(undefined4 *)((int)this + 0xc),uVar5,pvVar10);
      if (local_14 != 0) {
        FUN_004599b0(local_14);
        puVar19 = (undefined *)0x1a8;
        pcVar17 = s_TEXT_cpp_0049683c;
        pcVar15 = s__s__d____D3DError_get_texturehan_00496848;
        uVar13 = 0x4532fb;
        FUN_004611f0(s__s__d____D3DError_get_texturehan_00496848);
      }
LAB_004532fe:
      puVar8 = &DAT_0050afa8;
      puVar9 = (undefined4 *)&stack0xffffff7c;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      FUN_00464d70(uVar11,(byte)uVar12,puVar2,uVar13,(uint)pcVar15,(uint)pcVar17,(uint)puVar19);
      return 0;
    }
    pvVar10 = this;
    uVar5 = FUN_0044e430(0x505848);
    local_14 = (**(code **)(**(int **)((int)this + 0x10) + 0xc))
                         (*(undefined4 *)((int)this + 0x10),uVar5,pvVar10);
    if (local_14 == 0) goto LAB_004532fe;
    if (local_14 != -0x7789fd1e) {
      FUN_004599b0(local_14);
      puVar19 = (undefined *)0x19c;
      pcVar17 = s_TEXT_cpp_00496804;
      pcVar15 = s__s__d____D3DError_get_texturehan_00496810;
      uVar13 = 0x45327d;
      FUN_004611f0(s__s__d____D3DError_get_texturehan_00496810);
      goto LAB_004532fe;
    }
    puVar19 = (undefined *)0x453294;
    (**(code **)(**(int **)((int)this + 0x10) + 8))();
    bVar1 = FUN_0045f0ea(0x505848);
    if (CONCAT31(extraout_var_02,bVar1) == 0) goto LAB_004532fe;
    bVar1 = true;
  } while( true );
}


