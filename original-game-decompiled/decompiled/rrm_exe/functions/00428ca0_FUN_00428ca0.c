
/* ==== FUN_00428ca0 @ 00428ca0 ==== 
 * signature: undefined4 __cdecl FUN_00428ca0(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00428ca0-00429002
 */

undefined4 __cdecl FUN_00428ca0(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_0044f108(&local_30);
  FUN_0044dcca(local_30);
  if (DAT_004778c0 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_0042c1b0;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)0x0;
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_004262e6((byte *)s_____init_xvgalib_______version___0046a070);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_0047789c = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_0047789c == (HWND)0x0) {
      FUN_004262e6((byte *)s_failure_to_make_window_0046a094);
      return 0;
    }
    FUN_004262e6((byte *)s_window_defined_0046a0ac);
    ShowWindow(DAT_0047789c,param_2);
    UpdateWindow(DAT_0047789c);
    DAT_004778c0 = 1;
  }
  FUN_004262e6((byte *)s_starting_direct_draw_driver_sear_0046a0bc);
  FUN_004362f3();
  FUN_004262e6((byte *)s_Finished_search_0046a0e0);
  if (DAT_004778c4 == 0) {
    FUN_004262e6((byte *)s_create_direct_draw_object_0046a0f4);
    iVar1 = FUN_00436321(DAT_00468994);
    iVar1 = DirectDrawCreate(iVar1,&DAT_00477884,0);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____could_not_create_dd_obj_0046a11c);
    }
    DAT_004778c4 = 1;
  }
  if (DAT_004778d4 == 0) {
    FUN_004262e6((byte *)s_set_cooperative_level_0046a148);
    iVar1 = (**(code **)(*DAT_00477884 + 0x50))(DAT_00477884,DAT_0047789c,DAT_0046898c);
    if (iVar1 != 0) {
      FUN_00426ca1(iVar1);
      FUN_004265ba((byte *)s__s__d____could_not_set_cooperati_0046a16c);
    }
    DAT_004778d4 = 1;
  }
  iVar1 = (**(code **)*DAT_00477884)(DAT_00477884,&DAT_0045d2d8,&DAT_0047788c);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_query_interfa_0046a1a8);
  }
  FUN_004364ec();
  iVar1 = FUN_00436559(DAT_0046897c);
  if (iVar1 == 0) {
    FUN_004262e6((byte *)s_could_not_find_mode_0046a1dc);
  }
  FUN_004262e6((byte *)s_set_display_mode__dx_dx_d_0046a1f4);
  iVar1 = (**(code **)(*DAT_0047788c + 0x54))
                    (DAT_0047788c,DAT_00468980,DAT_00468984,DAT_00468988,0,0);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_set_display_m_0046a21c);
  }
  FUN_0042ca6d(0,0,DAT_00468980,DAT_00468984);
  FUN_00428530();
  FUN_004262e6((byte *)s_screen_update_0046a248);
  FUN_004280be();
  FUN_004262e6((byte *)s_init_input_0046a258);
  FUN_004262e6((byte *)s_system_info_0046a264);
  FUN_00435ce2();
  return 1;
}


