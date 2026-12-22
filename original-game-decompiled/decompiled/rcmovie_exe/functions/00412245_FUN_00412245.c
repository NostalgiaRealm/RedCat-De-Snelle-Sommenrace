
/* ==== FUN_00412245 @ 00412245 ==== 
 * signature: undefined __cdecl FUN_00412245(int param_1, byte * param_2, int param_3, int param_4)
 * body: 00412245-004124d9
 */

void __cdecl FUN_00412245(int param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LONG LVar4;
  tagRECT local_28;
  tagRECT local_18;
  int local_8;
  
  if (((*(int *)(DAT_0043d818 + 0x18 + param_1 * 0x1c) == 0) || (param_1 < 0)) ||
     (DAT_0043d814 < param_1)) {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__con_004343e0);
  }
  GetClientRect(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),&local_18);
  GetWindowRect(*(HWND *)(DAT_0043d818 + 0x18 + param_1 * 0x1c),&local_28);
  if (*(int *)(param_3 + 0x90) == 0) {
    FUN_004017ca((byte *)s__s__d_____draw_control_text__try_0043443c);
  }
  local_8 = FUN_004151f3();
  FUN_004151fd(param_3);
  if (param_4 == 0) {
    local_28.left = local_28.left + (local_18.right + 1) / 2;
    local_28.top = local_28.top + (local_18.bottom + 1) / 2;
    iVar1 = FUN_00416ed3((char *)param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,LVar4,iVar2,param_2);
  }
  else if (param_4 == 1) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    iVar3 = local_28.left + 8;
    local_28.left = iVar3;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,iVar3,iVar2,param_2);
  }
  else if (param_4 == 2) {
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416fdc();
    local_28.top = local_28.top - iVar1 / 2;
    local_28.left = local_28.left + local_18.right;
    iVar1 = FUN_00416ed3((char *)param_2);
    iVar2 = (local_28.left - iVar1 / 2) + -8;
    LVar4 = local_28.top;
    local_28.left = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,iVar2,LVar4,param_2);
  }
  else {
    local_28.left = local_28.left + local_18.right / 2;
    local_28.top = local_28.top + local_18.bottom / 2;
    iVar1 = FUN_00416ed3((char *)param_2);
    local_28.left = local_28.left - iVar1 / 2;
    iVar1 = FUN_00416fdc();
    iVar2 = local_28.top - iVar1 / 2;
    LVar4 = local_28.left;
    local_28.top = iVar2;
    iVar1 = FUN_00411fb1();
    FUN_004162ae(iVar1,LVar4,iVar2,param_2);
  }
  FUN_004151fd(local_8);
  return;
}


