
/* ==== FUN_0048c780 @ 0048c780 ==== 
 * signature: undefined4 __cdecl FUN_0048c780(int param_1, int param_2, int param_3, undefined4 param_4, uint * param_5, int * param_6, uint * param_7)
 * body: 0048c780-0048c9a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_0048c780(int param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,int *param_6,
            uint *param_7)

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
    FUN_00483730((byte *)s__get_joystick_position__invalid_j_004c7ae0);
    uJoyID = param_5;
  }
  iVar6 = param_1 * 0x5c;
  if (*(int *)(&DAT_00536220 + iVar6) != 0) {
    *param_7 = 0;
    _DAT_005361e8 = 0x34;
    _DAT_005361ec = 0x83;
    MVar3 = joyGetPosEx((UINT)uJoyID,(LPJOYINFOEX)&DAT_005361e8);
    if (MVar3 == 0) {
      iVar1 = *(int *)(&DAT_00536264 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_005361f0 <= dVar2 * _DAT_004c7950 + dVar2) {
        if (dVar2 - dVar2 * _DAT_004c7950 <= (double)DAT_005361f0) {
          *param_5 = uVar5;
        }
        else {
          *param_5 = DAT_005361f0 / (uint)((iVar1 - *(int *)(&DAT_00536270 + iVar6)) / (int)uVar5);
          *param_7 = *param_7 | 4;
        }
      }
      else {
        *param_5 = DAT_005361f0 / (uint)((*(int *)(&DAT_0053626c + iVar6) - iVar1) / (int)uVar5);
        *param_7 = *param_7 | 8;
      }
      iVar1 = *(int *)(&DAT_00536268 + iVar6);
      dVar2 = (double)iVar1;
      if ((double)DAT_005361f4 <= dVar2 * _DAT_004c7950 + dVar2) {
        if (dVar2 - dVar2 * _DAT_004c7950 <= (double)DAT_005361f4) {
          *param_6 = iVar4;
        }
        else {
          *param_6 = iVar4 * 2 -
                     DAT_005361f4 / (uint)((iVar1 - *(int *)(&DAT_00536278 + iVar6)) / iVar4);
          *param_7 = *param_7 | 1;
        }
      }
      else {
        *param_6 = iVar4 * 2 -
                   DAT_005361f4 / (uint)((*(int *)(&DAT_00536274 + iVar6) - iVar1) / iVar4);
        *param_7 = *param_7 | 2;
      }
      if (((byte)DAT_00536208 & 1) != 0) {
        *param_7 = *param_7 | 0x10;
      }
      if (((byte)DAT_00536208 & 2) != 0) {
        *param_7 = *param_7 | 0x20;
      }
      if (((byte)DAT_00536208 & 4) != 0) {
        *param_7 = *param_7 | 0x40;
      }
      if (((byte)DAT_00536208 & 8) != 0) {
        *param_7 = *param_7 | 0x80;
      }
      return 1;
    }
  }
  return 0;
}


