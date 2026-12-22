
/* ==== FUN_0043a396 @ 0043a396 ==== 
 * signature: undefined4 __cdecl FUN_0043a396(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 0043a396-0043a6c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0043a396(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  MMRESULT MVar3;
  UINT local_c;
  
  uVar1 = param_2 / 2;
  iVar2 = param_3 / 2;
  if (param_1 == 1) {
    local_c = 0;
  }
  else if (param_1 == 2) {
    local_c = 1;
  }
  else {
    FUN_004265ba((byte *)s__get_joystick_position__invalid_j_00471954);
  }
  if (*(int *)(&DAT_0047cf70 + param_1 * 0x5c) != 0) {
    *param_6 = 0;
    _DAT_0047cf38 = 0x34;
    _DAT_0047cf3c = 0x83;
    MVar3 = joyGetPosEx(local_c,(LPJOYINFOEX)&DAT_0047cf38);
    if (MVar3 == 0) {
      if ((double)DAT_0047cf40 <=
          (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) * _DAT_00471740 +
          (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) * _DAT_00471740 <= (double)DAT_0047cf40
           ) {
          *param_4 = uVar1;
        }
        else {
          *param_4 = DAT_0047cf40 /
                     (uint)((*(int *)(&DAT_0047cfb4 + param_1 * 0x5c) -
                            *(int *)(&DAT_0047cfc0 + param_1 * 0x5c)) / (int)uVar1);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_0047cf40 /
                   (uint)((*(int *)(&DAT_0047cfbc + param_1 * 0x5c) -
                          *(int *)(&DAT_0047cfb4 + param_1 * 0x5c)) / (int)uVar1);
        *param_6 = *param_6 | 8;
      }
      if ((double)DAT_0047cf44 <=
          (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) * _DAT_00471740 +
          (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) * _DAT_00471740 <= (double)DAT_0047cf44
           ) {
          *param_5 = iVar2;
        }
        else {
          *param_5 = iVar2 * 2 -
                     DAT_0047cf44 /
                     (uint)((*(int *)(&DAT_0047cfb8 + param_1 * 0x5c) -
                            *(int *)(&DAT_0047cfc8 + param_1 * 0x5c)) / iVar2);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar2 * 2 -
                   DAT_0047cf44 /
                   (uint)((*(int *)(&DAT_0047cfc4 + param_1 * 0x5c) -
                          *(int *)(&DAT_0047cfb8 + param_1 * 0x5c)) / iVar2);
        *param_6 = *param_6 | 2;
      }
      if ((DAT_0047cf58 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if ((DAT_0047cf58 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if ((DAT_0047cf58 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if ((DAT_0047cf58 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


