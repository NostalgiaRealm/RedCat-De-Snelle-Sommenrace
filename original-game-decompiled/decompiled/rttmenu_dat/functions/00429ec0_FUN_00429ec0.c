
/* ==== FUN_00429ec0 @ 00429ec0 ==== 
 * signature: undefined4 __cdecl FUN_00429ec0(int param_1)
 * body: 00429ec0-0042a0c0
 */

undefined4 __cdecl FUN_00429ec0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uStack_4;
  
  if ((param_1 < 0) || (DAT_004660bc <= param_1)) {
    FUN_00423d00((byte *)s__s__d____index_out_of_mem_image_a_00464bfc);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(iVar7 + 8 + DAT_00473648) < 1) {
    FUN_00423d00((byte *)s__s__d____illegal_mem_xsize____d___004661a4);
  }
  if (*(int *)(iVar7 + 0xc + DAT_00473648) < 1) {
    FUN_00423d00((byte *)s__s__d____illegal_mem_ysize____d___00466178);
  }
  iVar6 = *(int *)(iVar7 + 0xc + DAT_00473648);
  iVar1 = *(int *)(iVar7 + 8 + DAT_00473648);
  iVar2 = *(int *)(iVar7 + 0x18 + DAT_00473648);
  if (iVar2 == 2) {
    if (DAT_0047363c == 0) {
      uVar5 = FUN_004245d0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_00473648) = uVar5;
      if (*(int *)(iVar7 + 4 + DAT_00473648) == 0) {
        return 2000;
      }
    }
    else {
      uVar5 = FUN_004245d0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_00473648) = uVar5;
      if (DAT_00473644 == 0) {
        return 2000;
      }
    }
    uStack_4 = DAT_00463e38;
    if (DAT_00482ae4 != 0) {
      if (DAT_00482ae4 == 4) {
        uStack_4 = FUN_0042e580(DAT_004734ec,0x18);
      }
      else {
        uStack_4 = FUN_0042e580(DAT_00463e38,8);
      }
    }
    piVar3 = *(int **)(iVar7 + 4 + DAT_00473648);
    iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&uStack_4);
    if (iVar6 != 0) {
      FUN_00423f50(iVar6);
      FUN_00423d00((byte *)s__s__d____failed_to_set_color_key_004648ac);
    }
  }
  else {
    if (iVar2 != 4) {
      FUN_00423d00((byte *)s__s__d____illegal_alloc_type__d_f_00466144);
      return 0;
    }
    if (iVar6 * iVar1 < 1) {
      FUN_00423d00((byte *)s__s__d____error_illegal_mem_image_00466110);
    }
    pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
    *(HLOCAL *)(iVar7 + DAT_00473648) = pvVar4;
    if (*(int *)(iVar7 + DAT_00473648) == 0) {
      return 2000;
    }
  }
  *(undefined4 *)(iVar7 + 0x1c + DAT_00473648) = 1;
  return 0;
}


