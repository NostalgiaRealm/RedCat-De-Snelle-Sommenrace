
/* ==== FUN_004360b0 @ 004360b0 ==== 
 * signature: undefined __fastcall FUN_004360b0(int param_1)
 * body: 004360b0-00436357
 */

void __fastcall FUN_004360b0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar7;
  LONG LVar8;
  int iVar9;
  int iVar10;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 *local_4;
  
  FUN_00423b10((byte *)s_Removing_objects_004690c0);
  iVar1 = param_1 + 0x5a;
  if (*(int *)(param_1 + 0x5e) == 0) {
    local_4 = (undefined1 *)0x0;
  }
  else {
    local_4 = (undefined1 *)((*(int *)(param_1 + 0x62) - *(int *)(param_1 + 0x5e)) / 0x14);
  }
  puVar5 = local_4;
  FUN_00423b10((byte *)s_We_re_having__d_frames_004690a8);
  iVar9 = 0;
  if (0 < (int)puVar5) {
    iVar10 = 0;
    do {
      FUN_00423b10((byte *)s_Disconnecting_frame__d_00469090);
      if (iVar10 < 0) {
LAB_00436341:
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_5,&DAT_0044e620);
      }
      iVar6 = FUN_0041c810(iVar1);
      if (iVar6 <= iVar9) goto LAB_00436341;
      FUN_0043a780(*(void **)(*(int *)(param_1 + 0x5e) + 0x10 + iVar10));
      FUN_00423b10((byte *)s_Disconnecting_objects_from__d_00469070);
      if (iVar10 < 0) {
LAB_0043632a:
        local_6 = local_5;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_6,&DAT_0044e620);
      }
      iVar6 = FUN_0041c810(iVar1);
      if (iVar6 <= iVar9) goto LAB_0043632a;
      FUN_00433c80(*(int *)(*(int *)(param_1 + 0x5e) + 0x10 + iVar10));
      FUN_00423b10((byte *)s_Deleting__d_00469060);
      if (iVar10 < 0) {
LAB_00436313:
        local_6 = local_5;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&local_6,&DAT_0044e620);
      }
      iVar6 = FUN_0041c810(iVar1);
      if (iVar6 <= iVar9) goto LAB_00436313;
      piVar2 = *(int **)(*(int *)(param_1 + 0x5e) + 0x10 + iVar10);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x1c))();
      }
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x14;
    } while (iVar9 < (int)local_4);
  }
  pbVar7 = FUN_00437ee0(*(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                         (param_1 + 0x62),
                        *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                         (param_1 + 0x62),
                        *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)
                         (param_1 + 0x5e));
  FUN_00434350((int)pbVar7,*(int *)(param_1 + 0x62));
  *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)(param_1 + 0x62) = pbVar7;
  FUN_00423b10((byte *)s_Disconnecting_from_browser_event_0046903c);
  FUN_0043bd30(param_1 + 0x21);
  FUN_00423b10((byte *)s_destroying_holder_window_00469020);
  DestroyWindow(*(HWND *)(*(int *)(param_1 + 0x56) + 4));
  FUN_00423b10((byte *)s_deleting_browser_holder_00469004);
  if (*(LPVOID *)(param_1 + 0x56) != (LPVOID)0x0) {
    FUN_0043eed0(*(LPVOID *)(param_1 + 0x56));
  }
  FUN_00423b10((byte *)s_releasing_the_browser_active_x_c_00468fdc);
  local_4 = &stack0xffffffe4;
  FUN_004384d0((void *)(param_1 + 0x51),(int *)0x0);
  FUN_00423b10((byte *)s_deleting_site_00468fcc);
  if (*(int *)(param_1 + 0x1d) != 0) {
    FUN_00423b10((byte *)s___BEFORE_delete_m_Site_00468bf0);
    puVar3 = *(undefined4 **)(param_1 + 0x1d);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = &PTR_FUN_0044ce0c;
      puVar3[8] = &PTR_FUN_0044cde8;
      puVar3[9] = &PTR_FUN_0044cda0;
      puVar3[10] = &PTR_FUN_0044cd78;
      puVar3[0xb] = &PTR_FUN_0044cd3c;
      puVar3[0xc] = &PTR_FUN_0044cd20;
      puVar3[0xd] = &PTR_FUN_0044ccd8;
      puVar3[0xe] = 1;
      InterlockedDecrement((LONG *)&DAT_00483274);
      FUN_0043b430(puVar3);
      FUN_0043eed0(puVar3);
    }
    FUN_00423b10((byte *)s___AFTER_delete_m_Site_00468bd8);
    *(undefined4 *)(param_1 + 0x1d) = 0;
  }
  FUN_00423b10((byte *)s_unsubclassing_00468fbc);
  LVar8 = GetWindowLongA(*(HWND *)(param_1 + 4),-4);
  if (param_1 + 8 == LVar8) {
    LVar8 = SetWindowLongA(*(HWND *)(param_1 + 4),-4,*(LONG *)(param_1 + 0x19));
    pcVar4 = DefWindowProcA_exref;
    if (LVar8 != 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(code **)(param_1 + 0x19) = pcVar4;
    }
  }
  return;
}


