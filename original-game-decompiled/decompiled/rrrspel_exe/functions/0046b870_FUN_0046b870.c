
/* ==== FUN_0046b870 @ 0046b870 ==== 
 * signature: undefined4 __cdecl FUN_0046b870(int param_1)
 * body: 0046b870-0046ba73
 */

undefined4 __cdecl FUN_0046b870(int param_1)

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
  
  if ((param_1 < 0) || (DAT_004a2ca8 <= param_1)) {
    FUN_00465b80(s__s__d____index_out_of_mem_image_a_004a2b74);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(DAT_005129d0 + 8 + iVar7) < 1) {
    FUN_00465b80(s__s__d____illegal_mem_xsize____d___004a2da8);
  }
  if (*(int *)(DAT_005129d0 + 0xc + iVar7) < 1) {
    FUN_00465b80(s__s__d____illegal_mem_ysize____d___004a2d7c);
  }
  iVar6 = *(int *)(DAT_005129d0 + 0xc + iVar7);
  iVar1 = *(int *)(DAT_005129d0 + 8 + iVar7);
  iVar2 = *(int *)(DAT_005129d0 + 0x18 + iVar7);
  if (iVar2 == 2) {
    if (DAT_005129c4 == 0) {
      uVar5 = FUN_004663c0(iVar1,iVar6);
      *(undefined4 *)(DAT_005129d0 + 4 + iVar7) = uVar5;
      if (*(int *)(DAT_005129d0 + 4 + iVar7) == 0) {
        return 2000;
      }
    }
    else {
      uVar5 = FUN_004663c0(iVar1,iVar6);
      *(undefined4 *)(DAT_005129d0 + 4 + iVar7) = uVar5;
      if (DAT_005129cc == 0) {
        return 2000;
      }
    }
    local_8 = DAT_004a1148;
    if (DAT_00512974 != 0) {
      if (DAT_00512974 == 4) {
        local_8 = FUN_00469230(DAT_0050d698,0x18);
      }
      else {
        local_8 = FUN_00469230(DAT_004a1148,8);
      }
    }
    piVar3 = *(int **)(DAT_005129d0 + 4 + iVar7);
    local_4 = local_8;
    iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&local_8);
    if (iVar6 != 0) {
      FUN_00465df0(iVar6);
      FUN_00465b80(s__s__d____failed_to_set_color_key_004a1bec);
    }
  }
  else {
    if (iVar2 != 4) {
      FUN_00465b80(s__s__d____illegal_alloc_type__d_f_004a2d48);
      return 0;
    }
    if (iVar6 * iVar1 < 1) {
      FUN_00465b80(s__s__d____error_illegal_mem_image_004a2d14);
    }
    pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
    *(HLOCAL *)(DAT_005129d0 + iVar7) = pvVar4;
    if (*(int *)(DAT_005129d0 + iVar7) == 0) {
      return 2000;
    }
  }
  *(undefined4 *)(DAT_005129d0 + 0x1c + iVar7) = 1;
  return 0;
}


