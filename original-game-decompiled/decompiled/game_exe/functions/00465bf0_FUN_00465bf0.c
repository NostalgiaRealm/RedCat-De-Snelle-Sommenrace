
/* ==== FUN_00465bf0 @ 00465bf0 ==== 
 * signature: undefined __cdecl FUN_00465bf0(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 00465bf0-00465fcb
 */

void __cdecl FUN_00465bf0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_retaddr;
  int local_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_24 = 0;
  local_2c = 0;
  if ((param_2 < 0) || (*(int *)(DAT_0050b038 + 100) <= param_2)) {
    FUN_004611f0(s__s__d____illegal_character_index_0049b330);
  }
  iVar2 = param_2 * 0xc;
  iVar4 = *(int *)(iVar2 + 8 + *(int *)(DAT_0050b038 + 0x68));
  if ((iVar4 != 0) && (iVar4 == 1)) {
    iVar4 = *(int *)(iVar2 + *(int *)(DAT_0050b038 + 0x68));
    iVar3 = *(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 8);
    if (DAT_0050b018 == 0) {
      FUN_004611f0(s__s__d____no_clipping_limit_set_0049b168);
    }
    if ((((DAT_0050b00c <= iVar3 + param_3) && (param_3 <= DAT_0050b008)) &&
        (DAT_0050b010 <= iVar4 + param_4)) && (param_4 <= DAT_0050b004)) {
      if (param_4 < DAT_0050b010) {
        local_2c = DAT_0050b010 - param_4;
        iVar4 = iVar4 - local_2c;
        param_4 = DAT_0050b010;
        if (iVar4 < 1) {
          return;
        }
      }
      if ((iVar4 + param_4 <= DAT_0050b004) || (iVar4 = DAT_0050b004 - param_4, 0 < iVar4)) {
        if (param_3 < DAT_0050b00c) {
          local_24 = DAT_0050b00c - param_3;
          iVar3 = iVar3 - local_24;
          param_3 = DAT_0050b00c;
          if (iVar3 < 1) {
            return;
          }
        }
        if ((iVar3 + param_3 <= DAT_0050b008) || (iVar3 = DAT_0050b008 - param_3, 0 < iVar3)) {
          if (DAT_0049b088 != 0) {
            param_3 = param_3 / 2 << 1;
          }
          local_8 = iVar3 + param_3;
          local_14 = local_2c + iVar4;
          local_4 = iVar4 + param_4;
          local_18 = local_24 + iVar3;
          piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0050b038 + 0x68) + iVar2);
          local_20 = local_24;
          local_1c = local_2c;
          local_10 = param_3;
          local_c = param_4;
          iVar4 = (**(code **)(*piVar1 + 0x60))(piVar1);
          if (iVar4 != 0) {
            FUN_00461040(s__s__d____had_to_restore__d_0049b2bc);
            piVar1 = (int *)**(undefined4 **)(*(int *)(DAT_0050b038 + 0x68) + local_2c);
            (**(code **)(*piVar1 + 0x6c))(piVar1);
          }
          if (unaff_retaddr == 0) {
            FUN_00461a10(DAT_00505ce4);
            iVar4 = (**(code **)(*DAT_00505ce4 + 0x14))
                              (DAT_00505ce4,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0050b038 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_0050b058;
              FUN_00461460(iVar4);
              FUN_004611f0(s__s__d____set_mem_image___d__to_s_0049b18c);
            }
          }
          else if (unaff_retaddr == 1) {
            FUN_00461a10(DAT_00505ce8);
            iVar4 = (**(code **)(*DAT_00505ce8 + 0x14))
                              (DAT_00505ce8,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0050b038 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_0050b058;
              FUN_00461460(iVar4);
              FUN_004611f0(s__s__d____set_mem_image___d__to_b_0049b1ec);
              return;
            }
          }
          else if (unaff_retaddr == 2) {
            FUN_00461a10(DAT_00505ccc);
            iVar4 = (**(code **)(*DAT_00505ccc + 0x14))
                              (DAT_00505ccc,&local_14,
                               **(undefined4 **)(*(int *)(DAT_0050b038 + 0x68) + local_2c),&local_24
                               ,0x1008000,0);
            if (iVar4 != 0) {
              local_10 = local_14 * 0x20 + DAT_0050b058;
              FUN_00461460(iVar4);
              FUN_004611f0(s__s__d____set_mem_image___d__to_b_0049b254);
              return;
            }
          }
        }
      }
    }
  }
  return;
}


