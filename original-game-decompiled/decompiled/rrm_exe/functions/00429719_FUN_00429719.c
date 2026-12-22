
/* ==== FUN_00429719 @ 00429719 ==== 
 * signature: int __cdecl FUN_00429719(byte * param_1, uint * param_2)
 * body: 00429719-0042988b
 */

int __cdecl FUN_00429719(byte *param_1,uint *param_2)

{
  uint *puVar1;
  int local_dc;
  uint local_d8 [50];
  ushort local_10 [2];
  int local_c;
  uint local_8;
  
  local_dc = 0;
  local_c = 0;
  local_10[0] = DAT_0046a7a4;
  local_8 = DAT_0046a7a8;
  if (param_2 == (uint *)0x0) {
    param_2 = &local_8;
  }
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    local_10[0] = (ushort)*param_1;
    puVar1 = FUN_0044f270(param_2,(char *)local_10);
    if (puVar1 == (uint *)0x0) {
      *(byte *)((int)local_d8 + local_c) = *param_1;
      local_c = local_c + 1;
      if (0xc6 < local_c) {
        FUN_004265ba((byte *)s__get_ini_arguments_online___s__d_0046a810);
      }
    }
    else {
      *(undefined1 *)((int)local_d8 + local_c) = 0;
      FUN_0044efc0((uint *)(&DAT_004778f0 + local_dc * 200),local_d8);
      local_dc = local_dc + 1;
      if (100 < local_dc) {
        FUN_004265ba((byte *)s__get_ini_arguments_online___s__d_0046a7b8);
      }
      local_c = 0;
    }
  }
  *(undefined1 *)((int)local_d8 + local_c) = 0;
  FUN_0044efc0((uint *)(&DAT_004778f0 + local_dc * 200),local_d8);
  DAT_0047c840 = local_dc + 1;
  return local_dc + 1;
}


