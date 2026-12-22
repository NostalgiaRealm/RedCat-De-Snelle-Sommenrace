
/* ==== FUN_00418dc6 @ 00418dc6 ==== 
 * signature: undefined4 __cdecl FUN_00418dc6(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 00418dc6-004190f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00418dc6(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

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
    FUN_004017ca((byte *)s__get_joystick_position__invalid_j_00435e24);
  }
  if (*(int *)(&DAT_0043dcb0 + param_1 * 0x5c) != 0) {
    *param_6 = 0;
    _DAT_0043dc78 = 0x34;
    _DAT_0043dc7c = 0x83;
    MVar3 = joyGetPosEx(local_c,(LPJOYINFOEX)&DAT_0043dc78);
    if (MVar3 == 0) {
      if ((double)DAT_0043dc80 <=
          (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 +
          (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) * _DAT_00435c10 <= (double)DAT_0043dc80
           ) {
          *param_4 = uVar1;
        }
        else {
          *param_4 = DAT_0043dc80 /
                     (uint)((*(int *)(&DAT_0043dcf4 + param_1 * 0x5c) -
                            *(int *)(&DAT_0043dd00 + param_1 * 0x5c)) / (int)uVar1);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_0043dc80 /
                   (uint)((*(int *)(&DAT_0043dcfc + param_1 * 0x5c) -
                          *(int *)(&DAT_0043dcf4 + param_1 * 0x5c)) / (int)uVar1);
        *param_6 = *param_6 | 8;
      }
      if ((double)DAT_0043dc84 <=
          (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 +
          (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c)) {
        if ((double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
            (double)*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) * _DAT_00435c10 <= (double)DAT_0043dc84
           ) {
          *param_5 = iVar2;
        }
        else {
          *param_5 = iVar2 * 2 -
                     DAT_0043dc84 /
                     (uint)((*(int *)(&DAT_0043dcf8 + param_1 * 0x5c) -
                            *(int *)(&DAT_0043dd08 + param_1 * 0x5c)) / iVar2);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar2 * 2 -
                   DAT_0043dc84 /
                   (uint)((*(int *)(&DAT_0043dd04 + param_1 * 0x5c) -
                          *(int *)(&DAT_0043dcf8 + param_1 * 0x5c)) / iVar2);
        *param_6 = *param_6 | 2;
      }
      if ((DAT_0043dc98 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if ((DAT_0043dc98 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if ((DAT_0043dc98 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if ((DAT_0043dc98 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


