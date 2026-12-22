
/* ==== FUN_00466e40 @ 00466e40 ==== 
 * signature: undefined4 __cdecl FUN_00466e40(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00466e40-00467154
 */

undefined4 __cdecl FUN_00466e40(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_00472280(&local_2c);
  FUN_00471760(local_2c);
  if (DAT_0050d674 == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_0046ecc0;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_004659d0(s_____init_xvgalib_______version___004a1e7c);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_0050d654 = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_0050d654 == (HWND)0x0) {
      FUN_004659d0(s_failure_to_make_window_004a1e64);
      return 0;
    }
    FUN_004659d0(s_window_defined_004a1e54);
    ShowWindow(DAT_0050d654,param_2);
    UpdateWindow(DAT_0050d654);
    DAT_0050d674 = 1;
  }
  FUN_004659d0(s_starting_direct_draw_driver_sear_004a1e30);
  FUN_0046cce0();
  FUN_004659d0(s_Finished_search_004a1e1c);
  if (DAT_0050d678 == 0) {
    FUN_004659d0(s_create_direct_draw_object_004a1e00);
    iVar1 = FUN_0046cd00(DAT_004a0fd8);
    iVar1 = DirectDrawCreate(iVar1,&DAT_0050d640,0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____could_not_create_dd_obj_004a1dd4);
    }
    DAT_0050d678 = 1;
  }
  if (DAT_0050d688 == 0) {
    FUN_004659d0(s_set_cooperative_level_004a1dbc);
    iVar1 = (**(code **)(*DAT_0050d640 + 0x50))(DAT_0050d640,DAT_0050d654,DAT_004a0fd0);
    if (iVar1 != 0) {
      FUN_00465df0(iVar1);
      FUN_00465b80(s__s__d____could_not_set_cooperati_004a1d8c);
    }
    DAT_0050d688 = 1;
  }
  iVar1 = (**(code **)*DAT_0050d640)(DAT_0050d640,&DAT_004846d8,&DAT_0050d648);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_query_interfa_004a1d58);
  }
  FUN_0046ce60();
  iVar1 = FUN_0046cec0(DAT_004a0fc0);
  if (iVar1 == 0) {
    FUN_004659d0(s_could_not_find_mode_004a1d40);
  }
  FUN_004659d0(s_set_display_mode__dx_dx_d_004a1d24);
  iVar1 = (**(code **)(*DAT_0050d648 + 0x54))
                    (DAT_0050d648,DAT_004a0fc4,DAT_004a0fc8,DAT_004a0fcc,0,0);
  if (iVar1 != 0) {
    FUN_00465df0(iVar1);
    FUN_00465b80(s__s__d____could_not_set_display_m_004a1cf8);
  }
  FUN_004697f0(0,0,DAT_004a0fc4,DAT_004a0fc8);
  FUN_004668f0();
  FUN_004659d0(s_screen_update_004a1ce8);
  FUN_004666a0();
  FUN_004659d0(s_init_input_004a1cdc);
  FUN_004659d0(s_system_info_004a1ccc);
  FUN_0046c7a0();
  return 1;
}


