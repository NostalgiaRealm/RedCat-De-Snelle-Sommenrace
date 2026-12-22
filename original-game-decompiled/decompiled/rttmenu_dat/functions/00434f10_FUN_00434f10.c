
/* ==== FUN_00434f10 @ 00434f10 ==== 
 * signature: WPARAM __stdcall FUN_00434f10(int * param_1, UINT param_2, WPARAM param_3, LPARAM param_4)
 * body: 00434f10-0043500c
 */

WPARAM FUN_00434f10(int *param_1,UINT param_2,WPARAM param_3,LPARAM param_4)

{
  UINT UVar1;
  int *piVar2;
  UINT Msg;
  LPARAM lParam;
  int iVar3;
  WPARAM WVar4;
  LONG LVar5;
  int local_1c;
  UINT local_18;
  WPARAM local_14;
  LPARAM local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  lParam = param_4;
  WVar4 = param_3;
  Msg = param_2;
  piVar2 = param_1;
  UVar1 = *(UINT *)((int)param_1 + 0x15);
  local_1c = param_1[1];
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  *(int **)((int)param_1 + 0x15) = &local_1c;
  local_18 = param_2;
  local_14 = param_3;
  local_10 = param_4;
  param_2 = UVar1;
  iVar3 = (**(code **)*param_1)(local_1c,Msg,param_3,param_4,&param_1,0);
  *(LPARAM *)((int)piVar2 + 0x15) = local_10;
  if (iVar3 == 0) {
    if (Msg != 0x82) {
      WVar4 = CallWindowProcA(*(WNDPROC *)((int)piVar2 + 0x19),(HWND)piVar2[1],Msg,WVar4,lParam);
      return WVar4;
    }
    local_10 = GetWindowLongA((HWND)piVar2[1],-4);
    local_14 = CallWindowProcA(*(WNDPROC *)((int)piVar2 + 0x19),(HWND)piVar2[1],0x82,WVar4,lParam);
    if (*(code **)((int)piVar2 + 0x19) != DefWindowProcA_exref) {
      LVar5 = GetWindowLongA((HWND)piVar2[1],-4);
      if (LVar5 == local_10) {
        SetWindowLongA((HWND)piVar2[1],-4,*(LONG *)((int)piVar2 + 0x19));
      }
    }
    iVar3 = piVar2[1];
    piVar2[1] = 0;
    (**(code **)(*piVar2 + 8))(iVar3);
  }
  return local_14;
}


