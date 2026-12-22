
/* ==== FUN_00484c70 @ 00484c70 ==== 
 * signature: undefined4 __cdecl FUN_00484c70(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00484c70-00484f64
 */

undefined4 __cdecl FUN_00484c70(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  int *piVar2;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_00490718(&local_2c);
  FUN_0048fc8b(local_2c);
  if (DAT_00530d88 == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_0048cb40;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_00483530((byte *)s_____init_xvgalib_______version___004c5c34);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00530d64 = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_00530d64 == (HWND)0x0) {
      FUN_00483530((byte *)s_failure_to_make_window_004c5c1c);
      return 0;
    }
    FUN_00483530((byte *)s_window_defined_004c5c0c);
    ShowWindow(DAT_00530d64,param_2);
    UpdateWindow(DAT_00530d64);
    DAT_00530d88 = 1;
  }
  FUN_00483530((byte *)s_starting_direct_draw_driver_sear_004c5be8);
  FUN_0048aba0();
  FUN_00483530((byte *)s_Finished_search_004c5bd4);
  if (DAT_00530d8c == 0) {
    FUN_00483530((byte *)s_create_direct_draw_object_004c5bb8);
    iVar1 = FUN_0048abc0(DAT_004c4d6c);
    iVar1 = DirectDrawCreate(iVar1,&DAT_00530d4c,0);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____could_not_create_dd_obj_004c5b8c);
    }
    DAT_00530d8c = 1;
  }
  if (DAT_00530d9c == 0) {
    FUN_00483530((byte *)s_set_cooperative_level_004c5b74);
    iVar1 = (**(code **)(*DAT_00530d4c + 0x50))(DAT_00530d4c,DAT_00530d64,DAT_004c4d64);
    if (iVar1 != 0) {
      FUN_00483980(iVar1);
      FUN_00483730((byte *)s__s__d____could_not_set_cooperati_004c5b44);
    }
    DAT_00530d9c = 1;
  }
  iVar1 = (**(code **)*DAT_00530d4c)(DAT_00530d4c,&DAT_004a1570,&DAT_00530d54);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____could_not_query_interfa_004c5b10);
  }
  FUN_0048ad20();
  iVar1 = FUN_0048ad80(DAT_004c4d54);
  if (iVar1 == 0) {
    FUN_00483530((byte *)s_could_not_find_mode_004c5af8);
  }
  FUN_00483530((byte *)s_set_display_mode__dx_dx_d_004c5adc);
  piVar2 = DAT_00530d54;
  iVar1 = (**(code **)(*DAT_00530d54 + 0x54))
                    (DAT_00530d54,DAT_004c4d58,DAT_004c4d5c,DAT_004c4d60,0,0);
  if (iVar1 != 0) {
    FUN_00483980(iVar1);
    FUN_00483730((byte *)s__s__d____could_not_set_display_m_004c5ab0);
  }
  FUN_004878d0(0,0,DAT_004c4d58,DAT_004c4d5c,(int)piVar2);
  FUN_00484760();
  FUN_00483530((byte *)s_screen_update_004c5aa0);
  FUN_00484460();
  FUN_00483530((byte *)s_init_input_004c5a94);
  FUN_00483530((byte *)s_system_info_004c5a84);
  FUN_0048a680();
  return 1;
}


