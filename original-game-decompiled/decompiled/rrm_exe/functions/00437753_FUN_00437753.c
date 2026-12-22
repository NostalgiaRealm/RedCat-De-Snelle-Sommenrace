
/* ==== FUN_00437753 @ 00437753 ==== 
 * signature: uint __cdecl FUN_00437753(int * param_1, int param_2, int param_3, uint param_4, int param_5)
 * body: 00437753-00437866
 */

uint __cdecl FUN_00437753(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint local_14;
  byte local_10 [4];
  byte local_c [4];
  int local_8;
  
  local_14 = 0;
  FUN_004262e6((byte *)s__s__d__004709e0);
  FUN_004262e6((byte *)s_y____d___xsize____d___pitch____d_004709e8);
  do {
    bVar1 = *(byte *)(param_2 + local_14 + param_3 * param_5);
    local_c[0] = bVar1;
    if ((bVar1 & 0xc0) == 0xc0) {
      local_8 = FUN_004376c4(param_2,local_14,param_3,param_4 - local_14,param_4);
      local_10[0] = (byte)local_8 | 0xc0;
      FUN_0044e714((char *)local_10,1,1,param_1);
      FUN_0044e714((char *)local_c,1,1,param_1);
      local_14 = local_14 + local_8;
    }
    else {
      FUN_0044e714((char *)local_c,1,1,param_1);
      local_14 = local_14 + 1;
    }
  } while (local_14 < param_4);
  FUN_004262e6((byte *)s__s__d__00470a18);
  return local_14;
}


