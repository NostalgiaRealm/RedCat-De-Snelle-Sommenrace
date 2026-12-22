
/* ==== FUN_00433b6c @ 00433b6c ==== 
 * signature: undefined4 __cdecl FUN_00433b6c(int param_1)
 * body: 00433b6c-00433ea9
 */

undefined4 __cdecl FUN_00433b6c(int param_1)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  uint local_c;
  SIZE_T local_8;
  
  if ((param_1 < 0) || (DAT_0046f1e4 <= param_1)) {
    FUN_004265ba((byte *)s__s__d____index_out_of_mem_image_a_0046f52c);
  }
  if (*(int *)(DAT_0047cb28 + 8 + param_1 * 0x20) < 1) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_xsize____d___0046f56c);
  }
  if (*(int *)(DAT_0047cb28 + 0xc + param_1 * 0x20) < 1) {
    FUN_004265ba((byte *)s__s__d____illegal_mem_ysize____d___0046f5a4);
  }
  local_8 = *(int *)(DAT_0047cb28 + 8 + param_1 * 0x20) *
            *(int *)(DAT_0047cb28 + 0xc + param_1 * 0x20);
  iVar3 = *(int *)(DAT_0047cb28 + 0x18 + param_1 * 0x20);
  if (iVar3 == 2) {
    if (DAT_0047cb1c == 0) {
      uVar2 = FUN_00427623(*(undefined4 *)(DAT_0047cb28 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0047cb28 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0047cb28 + 4 + param_1 * 0x20) = uVar2;
      if (*(int *)(DAT_0047cb28 + 4 + param_1 * 0x20) == 0) {
        return 2000;
      }
    }
    else {
      uVar2 = FUN_00427623(*(undefined4 *)(DAT_0047cb28 + 8 + param_1 * 0x20),
                           *(undefined4 *)(DAT_0047cb28 + 0xc + param_1 * 0x20));
      *(undefined4 *)(DAT_0047cb28 + 4 + param_1 * 0x20) = uVar2;
      if (DAT_0047cb24 == 0) {
        return 2000;
      }
    }
    if (DAT_0047c89c == 0) {
      local_c = DAT_00468b00;
    }
    else if (DAT_0047c89c == 4) {
      local_c = FUN_00429e93(DAT_004778e4,0x18);
    }
    else {
      local_c = FUN_00429e93(DAT_00468b00,8);
    }
    local_10 = local_c;
    iVar3 = (**(code **)(**(int **)(DAT_0047cb28 + 4 + param_1 * 0x20) + 0x74))
                      (*(undefined4 *)(DAT_0047cb28 + 4 + param_1 * 0x20),8,&local_10);
    if (iVar3 != 0) {
      FUN_00426ca1(iVar3);
      FUN_004265ba((byte *)s__s__d____failed_to_set_color_key_0046f61c);
    }
    *(undefined4 *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) = 1;
  }
  else if (iVar3 == 4) {
    if ((int)local_8 < 1) {
      FUN_004265ba((byte *)s__s__d____error_illegal_mem_image_0046f5dc);
    }
    pvVar1 = LocalAlloc(0x40,local_8);
    *(HLOCAL *)(DAT_0047cb28 + param_1 * 0x20) = pvVar1;
    if (*(int *)(DAT_0047cb28 + param_1 * 0x20) == 0) {
      return 2000;
    }
    *(undefined4 *)(DAT_0047cb28 + 0x1c + param_1 * 0x20) = 1;
  }
  else {
    FUN_004265ba((byte *)s__s__d____illegal_alloc_type__d_f_0046f650);
  }
  return 0;
}


