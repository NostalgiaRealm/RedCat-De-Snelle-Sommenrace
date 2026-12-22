
/* ==== FUN_0045bb70 @ 0045bb70 ==== 
 * signature: int * __cdecl FUN_0045bb70(LPCSTR param_1, uint * param_2, uint * param_3, undefined4 param_4, undefined4 * param_5)
 * body: 0045bb70-0045bfa1
 */

int * __cdecl
FUN_0045bb70(LPCSTR param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 in_stack_ffffff60;
  byte in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
  uint uVar5;
  char *pcVar6;
  undefined2 *local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_64;
  undefined2 *local_60;
  int local_5c;
  int local_58;
  uint local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  int *local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined2 local_34;
  int local_30;
  int *local_2c;
  char local_28 [12];
  uint local_1c;
  uint local_18;
  char local_14 [4];
  char local_10 [4];
  uint local_c;
  uint local_8;
  
  FUN_00461040(s_Rshift___d__Rpos___d_00498278);
  FUN_00461040(s_Gshift___d__Gpos___d_00498290);
  pcVar6 = s_Bshift___d__Bpos___d_004982a8;
  uVar5 = 0x45bbc4;
  uVar1 = DAT_0050afec;
  FUN_00461040(s_Bshift___d__Bpos___d_004982a8);
  puVar3 = param_5;
  puVar4 = (undefined4 *)&stack0xffffff60;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00464d70(in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,in_stack_ffffff6c,uVar5,
               (uint)pcVar6,uVar1);
  local_44 = FUN_004689c0(param_1);
  if (local_44 != (int *)0x0) {
    FUN_00461040(s_Reading_TGA_file_004982c0);
    FUN_0046ddd0(local_14,1,1,local_44);
    FUN_0046ddd0((char *)&local_74,1,1,local_44);
    if ((local_74 & 0xff) != 0) {
      FUN_004611f0(s__s__d____TGA_cannot_be_colormapp_004982dc);
    }
    FUN_0046ddd0((char *)&local_38,1,1,local_44);
    if ((local_38 & 0xff) != 2) {
      FUN_004611f0(s__s__d____No_RGB_uncompressed_TGA_00498308);
    }
    for (local_58 = 0; local_58 < 5; local_58 = local_58 + 1) {
      FUN_0046ddd0(local_28,1,1,local_44);
    }
    for (local_58 = 0; local_58 < 4; local_58 = local_58 + 1) {
      FUN_0046ddd0(local_28,1,1,local_44);
    }
    FUN_0046ddd0((char *)&local_54,2,1,local_44);
    FUN_0046ddd0((char *)&local_8,2,1,local_44);
    FUN_0046ddd0((char *)&local_4c,1,1,local_44);
    FUN_0046ddd0((char *)&local_c,1,1,local_44);
    if (((local_4c & 0xff) == 0x20) || ((local_4c & 0xff) == 0x18)) {
      *param_2 = local_54 & 0xffff;
      *param_3 = local_8 & 0xffff;
      FUN_00461040(s_creating_surface__d__d_00498368);
      local_2c = (int *)FUN_00461b40(*param_2,*param_3,param_4,param_5);
      if ((local_c & 0x20) == 0x20) {
        local_30 = 1;
        local_6c = 0;
      }
      else {
        local_30 = -1;
        local_6c = (local_8 & 0xffff) - 1;
      }
      FUN_00461a10(local_2c);
      local_3c = FUN_004618a0(local_2c);
      local_5c = 0;
      for (local_58 = 0; local_58 < (int)(local_8 & 0xffff); local_58 = local_58 + 1) {
        local_50 = 0;
        local_40 = 0;
        local_78 = (undefined2 *)(local_3c + local_6c * local_70);
        local_60 = local_78;
        for (local_64 = 0; local_64 < (int)(local_54 & 0xffff); local_64 = local_64 + 1) {
          FUN_0046ddd0((char *)&local_18,1,1,local_44);
          FUN_0046ddd0((char *)&local_48,1,1,local_44);
          FUN_0046ddd0((char *)&local_1c,1,1,local_44);
          if ((local_4c & 0xff) == 0x20) {
            FUN_0046ddd0(local_10,1,1,local_44);
          }
          if (DAT_00499914 == 8) {
            *(undefined1 *)(local_3c + local_40) = 0;
            local_40 = local_40 + 1;
          }
          if (DAT_00499914 == 0x10) {
            uVar1 = FUN_004648a0(local_1c & 0xff | (local_48 & 0xff) << 8 |
                                 (local_18 & 0xff) << 0x10,0x18);
            local_34 = (undefined2)uVar1;
            *local_78 = local_34;
            local_78 = local_78 + 1;
          }
          local_50 = local_50 + 2;
        }
        local_6c = local_6c + local_30;
        local_5c = local_5c + 1;
      }
      FUN_004619c0(local_2c,local_3c);
      FUN_00468b30(local_44);
      FUN_00464c20();
    }
    else {
      FUN_00461040(s_ERROR__load_tga___not_a_32_or_24_00498330);
      local_2c = (int *)0x0;
    }
  }
  return local_2c;
}


