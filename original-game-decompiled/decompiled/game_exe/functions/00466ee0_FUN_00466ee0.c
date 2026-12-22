
/* ==== FUN_00466ee0 @ 00466ee0 ==== 
 * signature: undefined4 __cdecl FUN_00466ee0(int param_1)
 * body: 00466ee0-004670e3
 */

undefined4 __cdecl FUN_00466ee0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  uint local_4;
  
  if ((param_1 < 0) || (DAT_0049b5f0 <= param_1)) {
    FUN_004611f0(s__s__d____index_out_of_mem_image_a_0049b4bc);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(DAT_0050b058 + 8 + iVar7) < 1) {
    FUN_004611f0(s__s__d____illegal_mem_xsize____d___0049b6f0);
  }
  if (*(int *)(DAT_0050b058 + 0xc + iVar7) < 1) {
    FUN_004611f0(s__s__d____illegal_mem_ysize____d___0049b6c4);
  }
  iVar6 = *(int *)(DAT_0050b058 + 0xc + iVar7);
  iVar1 = *(int *)(DAT_0050b058 + 8 + iVar7);
  iVar2 = *(int *)(DAT_0050b058 + 0x18 + iVar7);
  if (iVar2 == 2) {
    if (DAT_0050b04c == 0) {
      uVar5 = FUN_00461a30(iVar1,iVar6);
      *(undefined4 *)(DAT_0050b058 + 4 + iVar7) = uVar5;
      if (*(int *)(DAT_0050b058 + 4 + iVar7) == 0) {
        return 2000;
      }
    }
    else {
      uVar5 = FUN_00461a30(iVar1,iVar6);
      *(undefined4 *)(DAT_0050b058 + 4 + iVar7) = uVar5;
      if (DAT_0050b054 == 0) {
        return 2000;
      }
    }
    local_8 = DAT_00499a90;
    if (DAT_0050affc != 0) {
      if (DAT_0050affc == 4) {
        local_8 = FUN_004648a0(DAT_00505d20,0x18);
      }
      else {
        local_8 = FUN_004648a0(DAT_00499a90,8);
      }
    }
    piVar3 = *(int **)(DAT_0050b058 + 4 + iVar7);
    local_4 = local_8;
    iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&local_8);
    if (iVar6 != 0) {
      FUN_00461460(iVar6);
      FUN_004611f0(s__s__d____failed_to_set_color_key_0049a534);
    }
  }
  else {
    if (iVar2 != 4) {
      FUN_004611f0(s__s__d____illegal_alloc_type__d_f_0049b690);
      return 0;
    }
    if (iVar6 * iVar1 < 1) {
      FUN_004611f0(s__s__d____error_illegal_mem_image_0049b65c);
    }
    pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
    *(HLOCAL *)(DAT_0050b058 + iVar7) = pvVar4;
    if (*(int *)(DAT_0050b058 + iVar7) == 0) {
      return 2000;
    }
  }
  *(undefined4 *)(DAT_0050b058 + 0x1c + iVar7) = 1;
  return 0;
}


