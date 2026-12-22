
/* ==== FUN_0041667b @ 0041667b ==== 
 * signature: int __cdecl FUN_0041667b(LPCSTR param_1)
 * body: 0041667b-00416ad5
 */

int __cdecl FUN_0041667b(LPCSTR param_1)

{
  FILE *pFVar1;
  void *pvVar2;
  int iVar3;
  DWORD in_stack_ffffffac;
  int local_4c;
  char local_44 [2];
  char local_42;
  ushort local_38;
  undefined2 uStack_36;
  char cStack_34;
  byte bStack_33;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  char local_18 [4];
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_20 = 0xffffffff;
  FUN_00423b10((byte *)s_TGA_open__s__0045edf4);
  local_20 = FUN_00416640();
  if (-1 < local_20) {
    pFVar1 = (FILE *)FUN_0042dc80(param_1);
    if (pFVar1 == (FILE *)0x0) {
      FUN_00423d00((byte *)s__s__d___tga_open____s____unable_t_0045ee2c);
    }
    FUN_00423b10((byte *)s_Reading_TGA_header_0045ee5c);
    local_8 = FUN_00440a06(local_44,1,0x12,(int *)pFVar1);
    if (local_44[0] != '\0') {
      FUN_0042db20((int *)pFVar1,(int)local_44[0],1,in_stack_ffffffac);
    }
    FUN_00423b10((byte *)s_FOUND__Width___d__Height__d_0045ee74);
    if (cStack_34 < '\x18') {
      FUN_00423d00((byte *)s__s__d___tga_open__s___Do_not_sup_0045eebc);
    }
    FUN_00423b10((byte *)s_Check_compression_used_0045eef8);
    if ('\x03' < local_42) {
      FUN_00423d00((byte *)s__s__d___tga_open__s___Do_not_sup_0045ef3c);
    }
    if ((bStack_33 & 0x20) == 0) {
      local_4c = -1;
      local_2c = (CONCAT12(cStack_34,uStack_36) & 0xffff) - 1;
      local_10 = 0xffffffff;
    }
    else {
      local_4c = 1;
      local_2c = 0;
      local_10 = CONCAT12(cStack_34,uStack_36) & 0xffff;
    }
    if ((bStack_33 & 0x10) == 0) {
      local_30 = 1;
      local_28 = 0;
      local_c = (uint)local_38;
    }
    else {
      local_30 = -1;
      local_28 = local_38 - 1;
      local_c = 0xffffffff;
    }
    FUN_00423b10((byte *)s_Result_From___d__d__to____d__d__w_0045ef78);
    (&DAT_00472689)[local_20 * 0xe] = cStack_34;
    *(uint *)(&DAT_0047268e + local_20 * 0xe) =
         (uint)local_38 * (CONCAT12(cStack_34,uStack_36) & 0xffff) * 3;
    pvVar2 = _malloc(*(size_t *)(&DAT_0047268e + local_20 * 0xe));
    *(void **)(&DAT_0047268a + local_20 * 0xe) = pvVar2;
    FUN_00423b10((byte *)s_try_to_allocate__d_memory_0045efb0);
    if (*(int *)(&DAT_0047268a + local_20 * 0xe) == 0) {
      FUN_00423d00((byte *)s__s__d___tga_open__s___Not_enough_0045eff4);
    }
    FUN_00423b10((byte *)s_Read_data_to_memory_0045f020);
    local_14 = *(int *)(&DAT_0047268a + local_20 * 0xe);
    if (cStack_34 == '\x18') {
      FUN_00423b10((byte *)s_24_bit_0045f038);
      for (local_1c = local_2c; local_1c != local_10; local_1c = local_1c + local_4c) {
        iVar3 = local_14 + local_1c * 3 * (uint)local_38;
        for (local_24 = local_28; local_24 != local_c; local_24 = local_24 + local_30) {
          FUN_00440a06((char *)(iVar3 + local_24 * 3),1,1,(int *)pFVar1);
          FUN_00440a06((char *)(iVar3 + 1 + local_24 * 3),1,1,(int *)pFVar1);
          FUN_00440a06((char *)(iVar3 + 2 + local_24 * 3),1,1,(int *)pFVar1);
        }
      }
    }
    else if (cStack_34 == ' ') {
      FUN_00423b10((byte *)s_32_bit_0045f044);
      for (local_1c = local_2c; local_1c != local_10; local_1c = local_1c + local_4c) {
        iVar3 = local_14 + local_1c * 3 * (uint)local_38;
        for (local_24 = local_28; local_24 != local_c; local_24 = local_24 + local_30) {
          FUN_00440a06((char *)(iVar3 + local_24 * 3),1,1,(int *)pFVar1);
          FUN_00440a06((char *)(iVar3 + 1 + local_24 * 3),1,1,(int *)pFVar1);
          FUN_00440a06((char *)(iVar3 + 2 + local_24 * 3),1,1,(int *)pFVar1);
          FUN_00440a06(local_18,1,1,(int *)pFVar1);
        }
      }
    }
    *(ushort *)(&DAT_00472692 + local_20 * 0xe) = local_38;
    *(undefined2 *)(&DAT_00472694 + local_20 * 0xe) = uStack_36;
    (&DAT_00472688)[local_20 * 0xe] = 1;
    FUN_0042ddf0(pFVar1);
  }
  return local_20;
}


