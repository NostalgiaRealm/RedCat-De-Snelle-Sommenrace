
/* ==== FUN_00404213 @ 00404213 ==== 
 * signature: undefined4 __cdecl FUN_00404213(HINSTANCE param_1, int param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 00404213-00404575
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_00404213(HINSTANCE param_1,int param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  int iVar1;
  int nWidth;
  HWND hWndParent;
  HMENU hMenu;
  LPVOID lpParam;
  int local_30;
  WNDCLASSA local_2c;
  
  FUN_0041f860(&local_30);
  FUN_0041f838(local_30);
  if (DAT_00438418 == 0) {
    local_2c.style = 3;
    local_2c.lpfnWndProc = FUN_0040a970;
    local_2c.cbClsExtra = 0;
    local_2c.cbWndExtra = 0;
    local_2c.hInstance = param_1;
    local_2c.hIcon = LoadIconA(param_1,(LPCSTR)0x7f00);
    local_2c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_2c.hbrBackground = (HBRUSH)0x0;
    local_2c.lpszMenuName = (LPCSTR)(param_5 & 0xffff);
    local_2c.lpszClassName = param_3;
    RegisterClassA(&local_2c);
    FUN_004014f6((byte *)s_____init_xvgalib_____0042dc14);
    lpParam = (LPVOID)0x0;
    hMenu = (HMENU)0x0;
    hWndParent = (HWND)0x0;
    iVar1 = GetSystemMetrics(1);
    nWidth = GetSystemMetrics(0);
    DAT_004383f4 = CreateWindowExA(0x40000,param_3,param_4,0x80080000,0,0,nWidth,iVar1,hWndParent,
                                   hMenu,param_1,lpParam);
    if (DAT_004383f4 == (HWND)0x0) {
      FUN_004014f6((byte *)s_failure_to_make_window_0042dc2c);
      return 0;
    }
    FUN_004014f6((byte *)s_window_defined_0042dc44);
    ShowWindow(DAT_004383f4,param_2);
    UpdateWindow(DAT_004383f4);
    DAT_00438418 = 1;
  }
  FUN_004014f6((byte *)s_starting_direct_draw_driver_sear_0042dc54);
  FUN_0040f473();
  FUN_004014f6((byte *)s_Finished_search_0042dc78);
  if (DAT_0043841c == 0) {
    FUN_004014f6((byte *)s_create_direct_draw_object_0042dc8c);
    iVar1 = FUN_0040f4a1(DAT_0042c334);
    iVar1 = DirectDrawCreate(iVar1,&DAT_004383dc,0);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_create_dd_obj_0042dcb4);
    }
    DAT_0043841c = 1;
  }
  if (DAT_0043842c == 0) {
    FUN_004014f6((byte *)s_set_cooperative_level_0042dce0);
    iVar1 = (**(code **)(*DAT_004383dc + 0x50))(DAT_004383dc,DAT_004383f4,DAT_0042c32c);
    if (iVar1 != 0) {
      FUN_00401eb1(iVar1);
      FUN_004017ca((byte *)s__s__d____could_not_set_cooperati_0042dd04);
    }
    DAT_0043842c = 1;
  }
  iVar1 = (**(code **)*DAT_004383dc)(DAT_004383dc,&DAT_004286d0,&DAT_004383e4);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_query_interfa_0042dd40);
  }
  FUN_0040f66c();
  iVar1 = FUN_0040f6d9(DAT_0042c31c);
  if (iVar1 == 0) {
    FUN_004014f6((byte *)s_could_not_find_mode_0042dd74);
  }
  FUN_004014f6((byte *)s_set_display_mode__dx_dx_d_0042dd8c);
  iVar1 = (**(code **)(*DAT_004383e4 + 0x54))
                    (DAT_004383e4,DAT_0042c320,_DAT_0042c324,DAT_0042c328,0,0);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042ddb4);
  }
  FUN_0040f74d(0,0,DAT_0042c320,_DAT_0042c324);
  FUN_00403740();
  FUN_004014f6((byte *)s_screen_update_0042dde0);
  FUN_004032ce();
  FUN_004014f6((byte *)s_init_input_0042ddf0);
  FUN_004014f6((byte *)s_system_info_0042ddfc);
  FUN_0040ee62();
  return 1;
}


