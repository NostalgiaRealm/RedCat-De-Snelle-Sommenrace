
/* ==== FUN_00489790 @ 00489790 ==== 
 * signature: undefined4 __cdecl FUN_00489790(int param_1)
 * body: 00489790-00489990
 */

undefined4 __cdecl FUN_00489790(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  HLOCAL pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uStack_4;
  
  if ((param_1 < 0) || (DAT_004c69bc <= param_1)) {
    FUN_00483730((byte *)s__s__d____index_out_of_mem_image_a_004c68ac);
  }
  iVar7 = param_1 * 0x20;
  if (*(int *)(iVar7 + 8 + DAT_005360e8) < 1) {
    FUN_00483730((byte *)s__s__d____illegal_mem_xsize____d___004c6aa4);
  }
  if (*(int *)(iVar7 + 0xc + DAT_005360e8) < 1) {
    FUN_00483730((byte *)s__s__d____illegal_mem_ysize____d___004c6a78);
  }
  iVar6 = *(int *)(iVar7 + 0xc + DAT_005360e8);
  iVar1 = *(int *)(iVar7 + 8 + DAT_005360e8);
  iVar2 = *(int *)(iVar7 + 0x18 + DAT_005360e8);
  if (iVar2 == 2) {
    if (DAT_005360dc == 0) {
      uVar5 = FUN_004840f0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_005360e8) = uVar5;
      if (*(int *)(iVar7 + 4 + DAT_005360e8) == 0) {
        return 2000;
      }
    }
    else {
      uVar5 = FUN_004840f0(iVar1,iVar6);
      *(undefined4 *)(iVar7 + 4 + DAT_005360e8) = uVar5;
      if (DAT_005360e4 == 0) {
        return 2000;
      }
    }
    uStack_4 = DAT_004c4ed8;
    if (DAT_0053608c != 0) {
      if (DAT_0053608c == 4) {
        uStack_4 = FUN_00487280(DAT_00530dac,0x18);
      }
      else {
        uStack_4 = FUN_00487280(DAT_004c4ed8,8);
      }
    }
    piVar3 = *(int **)(iVar7 + 4 + DAT_005360e8);
    iVar6 = (**(code **)(*piVar3 + 0x74))(piVar3,8,&uStack_4);
    if (iVar6 != 0) {
      FUN_00483980(iVar6);
      FUN_00483730((byte *)s__s__d____failed_to_set_color_key_004c59a4);
    }
  }
  else {
    if (iVar2 != 4) {
      FUN_00483730((byte *)s__s__d____illegal_alloc_type__d_f_004c6a44);
      return 0;
    }
    if (iVar6 * iVar1 < 1) {
      FUN_00483730((byte *)s__s__d____error_illegal_mem_image_004c6a10);
    }
    pvVar4 = LocalAlloc(0x40,iVar6 * iVar1);
    *(HLOCAL *)(iVar7 + DAT_005360e8) = pvVar4;
    if (*(int *)(iVar7 + DAT_005360e8) == 0) {
      return 2000;
    }
  }
  *(undefined4 *)(iVar7 + 0x1c + DAT_005360e8) = 1;
  return 0;
}


