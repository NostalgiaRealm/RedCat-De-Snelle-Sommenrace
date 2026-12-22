
/* ==== FUN_00469f40 @ 00469f40 ==== 
 * signature: undefined4 __cdecl FUN_00469f40(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 00469f40-0046a165
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00469f40(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  double dVar2;
  uint *uJoyID;
  MMRESULT MVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_2 / 2;
  iVar4 = param_3 / 2;
  if (param_1 == 1) {
    uJoyID = (uint *)0x0;
  }
  else if (param_1 == 2) {
    uJoyID = (uint *)0x1;
  }
  else {
    FUN_004611f0(s__get_joystick_position__invalid_j_0049c758);
    uJoyID = param_4;
  }
  iVar6 = param_1 * 0x5c;
  if (*(int *)(&DAT_0050b190 + iVar6) != 0) {
    *param_6 = 0;
    _DAT_0050b158 = 0x34;
    _DAT_0050b15c = 0x83;
    MVar3 = joyGetPosEx((UINT)uJoyID,(LPJOYINFOEX)&DAT_0050b158);
    if (MVar3 == 0) {
      iVar1 = *(int *)(&DAT_0050b1d4 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_0050b160 <= _DAT_0049c5c8 * dVar2 + dVar2) {
        if (dVar2 - _DAT_0049c5c8 * dVar2 <= (double)DAT_0050b160) {
          *param_4 = uVar5;
        }
        else {
          *param_4 = DAT_0050b160 / (uint)((iVar1 - *(int *)(&DAT_0050b1e0 + iVar6)) / (int)uVar5);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_0050b160 / (uint)((*(int *)(&DAT_0050b1dc + iVar6) - iVar1) / (int)uVar5);
        *param_6 = *param_6 | 8;
      }
      iVar1 = *(int *)(&DAT_0050b1d8 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_0050b164 <= _DAT_0049c5c8 * dVar2 + dVar2) {
        if (dVar2 - _DAT_0049c5c8 * dVar2 <= (double)DAT_0050b164) {
          *param_5 = iVar4;
        }
        else {
          *param_5 = iVar4 * 2 -
                     DAT_0050b164 / (uint)((iVar1 - *(int *)(&DAT_0050b1e8 + iVar6)) / iVar4);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar4 * 2 -
                   DAT_0050b164 / (uint)((*(int *)(&DAT_0050b1e4 + iVar6) - iVar1) / iVar4);
        *param_6 = *param_6 | 2;
      }
      if (((byte)DAT_0050b178 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if (((byte)DAT_0050b178 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if (((byte)DAT_0050b178 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if (((byte)DAT_0050b178 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


