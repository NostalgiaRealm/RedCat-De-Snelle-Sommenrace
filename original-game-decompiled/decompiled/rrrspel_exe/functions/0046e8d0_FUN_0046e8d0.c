
/* ==== FUN_0046e8d0 @ 0046e8d0 ==== 
 * signature: undefined4 __cdecl FUN_0046e8d0(int param_1, int param_2, int param_3, uint * param_4, int * param_5, uint * param_6)
 * body: 0046e8d0-0046eaf5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0046e8d0(int param_1,int param_2,int param_3,uint *param_4,int *param_5,uint *param_6)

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
    FUN_00465b80(s__get_joystick_position__invalid_j_004a3e10);
    uJoyID = param_4;
  }
  iVar6 = param_1 * 0x5c;
  if (*(int *)(&DAT_00512b08 + iVar6) != 0) {
    *param_6 = 0;
    _DAT_00512ad0 = 0x34;
    _DAT_00512ad4 = 0x83;
    MVar3 = joyGetPosEx((UINT)uJoyID,(LPJOYINFOEX)&DAT_00512ad0);
    if (MVar3 == 0) {
      iVar1 = *(int *)(&DAT_00512b4c + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_00512ad8 <= _DAT_004a3c80 * dVar2 + dVar2) {
        if (dVar2 - _DAT_004a3c80 * dVar2 <= (double)DAT_00512ad8) {
          *param_4 = uVar5;
        }
        else {
          *param_4 = DAT_00512ad8 / (uint)((iVar1 - *(int *)(&DAT_00512b58 + iVar6)) / (int)uVar5);
          *param_6 = *param_6 | 4;
        }
      }
      else {
        *param_4 = DAT_00512ad8 / (uint)((*(int *)(&DAT_00512b54 + iVar6) - iVar1) / (int)uVar5);
        *param_6 = *param_6 | 8;
      }
      iVar1 = *(int *)(&DAT_00512b50 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_00512adc <= _DAT_004a3c80 * dVar2 + dVar2) {
        if (dVar2 - _DAT_004a3c80 * dVar2 <= (double)DAT_00512adc) {
          *param_5 = iVar4;
        }
        else {
          *param_5 = iVar4 * 2 -
                     DAT_00512adc / (uint)((iVar1 - *(int *)(&DAT_00512b60 + iVar6)) / iVar4);
          *param_6 = *param_6 | 1;
        }
      }
      else {
        *param_5 = iVar4 * 2 -
                   DAT_00512adc / (uint)((*(int *)(&DAT_00512b5c + iVar6) - iVar1) / iVar4);
        *param_6 = *param_6 | 2;
      }
      if (((byte)DAT_00512af0 & 1) != 0) {
        *param_6 = *param_6 | 0x10;
      }
      if (((byte)DAT_00512af0 & 2) != 0) {
        *param_6 = *param_6 | 0x20;
      }
      if (((byte)DAT_00512af0 & 4) != 0) {
        *param_6 = *param_6 | 0x40;
      }
      if (((byte)DAT_00512af0 & 8) != 0) {
        *param_6 = *param_6 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


