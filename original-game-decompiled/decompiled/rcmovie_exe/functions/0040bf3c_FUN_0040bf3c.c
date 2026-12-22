
/* ==== FUN_0040bf3c @ 0040bf3c ==== 
 * signature: undefined4 __cdecl FUN_0040bf3c(int param_1)
 * body: 0040bf3c-0040c279
 */

undefined4 __cdecl FUN_0040bf3c(int param_1)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  SIZE_T local_8;
  
  if ((param_1 < 0) || (DAT_00431b34 <= param_1)) {
    FUN_004017ca((byte *)s__s__d____index_out_of_mem_image_a_00431e7c);
  }
  if (*(int *)(DAT_0043d6b0 + 8 + param_1 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_xsize____d___00431ebc);
  }
  if (*(int *)(DAT_0043d6b0 + 0xc + param_1 * 0x20) < 1) {
    FUN_004017ca((byte *)s__s__d____illegal_mem_ysize____d___00431ef4);
  }
  local_8 = *(int *)(DAT_0043d6b0 + 8 + param_1 * 0x20) *
            *(int *)(DAT_0043d6b0 + 0xc + param_1 * 0x20);
  iVar3 = *(int *)(DAT_0043d6b0 + 0x18 + param_1 * 0x20);
  if (iVar3 == 2) {
    if (DAT_0043d6a4 == 0) {
      uVar2 = FUN_00402833(*(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0043d6b0 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20) = uVar2;
      if (*(int *)(DAT_0043d6b0 + 4 + param_1 * 0x20) == 0) {
        return 2000;
      }
    }
    else {
      uVar2 = FUN_00402833(*(undefined4 *)(DAT_0043d6b0 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0043d6b0 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20) = uVar2;
      if (DAT_0043d6ac == 0) {
        return 2000;
      }
    }
    if (DAT_0043d71c == 0) {
      local_c = DAT_0042c4a0;
    }
    else if (DAT_0043d71c == 4) {
      local_c = FUN_0040dde3(DAT_0043843c,0x18);
    }
    else {
      local_c = FUN_0040dde3(DAT_0042c4a0,8);
    }
    local_10 = local_c;
    iVar3 = (**(code **)(**(int **)(DAT_0043d6b0 + 4 + param_1 * 0x20) + 0x74))
                      (*(undefined4 *)(DAT_0043d6b0 + 4 + param_1 * 0x20),8,&local_10);
    if (iVar3 != 0) {
      FUN_00401eb1(iVar3);
      FUN_004017ca((byte *)s__s__d____failed_to_set_color_key_00431f6c);
    }
    *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 1;
  }
  else if (iVar3 == 4) {
    if ((int)local_8 < 1) {
      FUN_004017ca((byte *)s__s__d____error_illegal_mem_image_00431f2c);
    }
    pvVar1 = LocalAlloc(0x40,local_8);
    *(HLOCAL *)(DAT_0043d6b0 + param_1 * 0x20) = pvVar1;
    if (*(int *)(DAT_0043d6b0 + param_1 * 0x20) == 0) {
      return 2000;
    }
    *(undefined4 *)(DAT_0043d6b0 + 0x1c + param_1 * 0x20) = 1;
  }
  else {
    FUN_004017ca((byte *)s__s__d____illegal_alloc_type__d_f_00431fa0);
  }
  return 0;
}


