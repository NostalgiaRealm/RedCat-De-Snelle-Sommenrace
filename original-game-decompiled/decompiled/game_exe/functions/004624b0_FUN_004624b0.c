
/* ==== FUN_004624b0 @ 004624b0 ==== 
 * signature: undefined4 __cdecl FUN_004624b0(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 004624b0-004627c4
 */

undefined4 __cdecl FUN_004624b0(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_2c;
  WNDCLASSA local_28;
  
  FUN_0046d910(&local_2c);
  FUN_0046ccf0(local_2c);
  if (DAT_00505cfc == 0) {
    local_28.style = 3;
    local_28.lpfnWndProc = FUN_0046a330;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 0;
    local_28.hInstance = param_1;
    local_28.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_28.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = param_3;
    RegisterClassA(&local_28);
    FUN_00461040(s_____init_xvgalib_______version___0049a7c4);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_00505cdc = CreateWindowExA(0x40000,param_3,param_4,0x80000000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_00505cdc == (HWND)0x0) {
      FUN_00461040(s_failure_to_make_window_0049a7ac);
      return 0;
    }
    FUN_00461040(s_window_defined_0049a79c);
    ShowWindow(DAT_00505cdc,param_2);
    UpdateWindow(DAT_00505cdc);
    DAT_00505cfc = 1;
  }
  FUN_00461040(s_starting_direct_draw_driver_sear_0049a778);
  FUN_00468350();
  FUN_00461040(s_Finished_search_0049a764);
  if (DAT_00505d00 == 0) {
    FUN_00461040(s_create_direct_draw_object_0049a748);
    iVar1 = FUN_00468370(DAT_00499920);
    iVar1 = DirectDrawCreate(iVar1,&DAT_00505cc8,0);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____could_not_create_dd_obj_0049a71c);
    }
    DAT_00505d00 = 1;
  }
  if (DAT_00505d10 == 0) {
    FUN_00461040(s_set_cooperative_level_0049a704);
    iVar1 = (**(code **)(*DAT_00505cc8 + 0x50))(DAT_00505cc8,DAT_00505cdc,DAT_00499918);
    if (iVar1 != 0) {
      FUN_00461460(iVar1);
      FUN_004611f0(s__s__d____could_not_set_cooperati_0049a6d4);
    }
    DAT_00505d10 = 1;
  }
  iVar1 = (**(code **)*DAT_00505cc8)(DAT_00505cc8,&DAT_0047e670,&DAT_00505cd0);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_query_interfa_0049a6a0);
  }
  FUN_004684d0();
  iVar1 = FUN_00468530(DAT_00499908);
  if (iVar1 == 0) {
    FUN_00461040(s_could_not_find_mode_0049a688);
  }
  FUN_00461040(s_set_display_mode__dx_dx_d_0049a66c);
  iVar1 = (**(code **)(*DAT_00505cd0 + 0x54))
                    (DAT_00505cd0,DAT_0049990c,DAT_00499910,DAT_00499914,0,0);
  if (iVar1 != 0) {
    FUN_00461460(iVar1);
    FUN_004611f0(s__s__d____could_not_set_display_m_0049a640);
  }
  FUN_00464e60(0,0,DAT_0049990c,DAT_00499910);
  FUN_00461f60();
  FUN_00461040(s_screen_update_0049a630);
  FUN_00461d10();
  FUN_00461040(s_init_input_0049a624);
  FUN_00461040(s_system_info_0049a614);
  FUN_00467e10();
  return 1;
}


