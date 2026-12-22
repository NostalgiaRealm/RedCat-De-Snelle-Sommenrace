
/* ==== FUN_00425040 @ 00425040 ==== 
 * signature: undefined4 __cdecl FUN_00425040(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 00425040-00425334
 */

undefined4 __cdecl FUN_00425040(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  int *piVar2;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_004406fb(&local_2c);
  FUN_0043f49e(local_2c);
  if (DAT_004734c8 == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_00428190;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_00423b10((byte *)s_____init_xvgalib_______version___00464b3c);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_004734a4 = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_004734a4 == (HWND)0x0) {
      FUN_00423b10((byte *)s_failure_to_make_window_00464b24);
      return 0;
    }
    FUN_00423b10((byte *)s_window_defined_00464b14);
    ShowWindow(DAT_004734a4,param_2);
    UpdateWindow(DAT_004734a4);
    DAT_004734c8 = 1;
  }
  FUN_00423b10((byte *)s_starting_direct_draw_driver_sear_00464af0);
  FUN_0042fdd0();
  FUN_00423b10((byte *)s_Finished_search_00464adc);
  if (DAT_004734cc == 0) {
    FUN_00423b10((byte *)s_create_direct_draw_object_00464ac0);
    iVar1 = FUN_0042fdf0(DAT_00463ccc);
    iVar1 = DirectDrawCreate(iVar1,&DAT_0047348c,0);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____could_not_create_dd_obj_00464a94);
    }
    DAT_004734cc = 1;
  }
  if (DAT_004734dc == 0) {
    FUN_00423b10((byte *)s_set_cooperative_level_00464a7c);
    iVar1 = (**(code **)(*DAT_0047348c + 0x50))(DAT_0047348c,DAT_004734a4,DAT_00463cc4);
    if (iVar1 != 0) {
      FUN_00423f50(iVar1);
      FUN_00423d00((byte *)s__s__d____could_not_set_cooperati_00464a4c);
    }
    DAT_004734dc = 1;
  }
  iVar1 = (**(code **)*DAT_0047348c)(DAT_0047348c,&DAT_0044deb8,&DAT_00473494);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_query_interfa_00464a18);
  }
  FUN_0042ff50();
  iVar1 = FUN_0042ffb0(DAT_00463cb4);
  if (iVar1 == 0) {
    FUN_00423b10((byte *)s_could_not_find_mode_00464a00);
  }
  FUN_00423b10((byte *)s_set_display_mode__dx_dx_d_004649e4);
  piVar2 = DAT_00473494;
  iVar1 = (**(code **)(*DAT_00473494 + 0x54))
                    (DAT_00473494,DAT_00463cb8,DAT_00463cbc,DAT_00463cc0,0,0);
  if (iVar1 != 0) {
    FUN_00423f50(iVar1);
    FUN_00423d00((byte *)s__s__d____could_not_set_display_m_004649b8);
  }
  FUN_00426c10(0,0,DAT_00463cb8,DAT_00463cbc,(int)piVar2);
  FUN_00424b30();
  FUN_00423b10((byte *)s_screen_update_004649a8);
  FUN_00424840();
  FUN_00423b10((byte *)s_init_input_0046499c);
  FUN_00423b10((byte *)s_system_info_0046498c);
  FUN_0042f970();
  return 1;
}


