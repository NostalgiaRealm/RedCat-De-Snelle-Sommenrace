
/* ==== FUN_00456820 @ 00456820 ==== 
 * signature: undefined4 __stdcall FUN_00456820(void)
 * body: 00456820-004569a9
 */

undefined4 FUN_00456820(void)

{
  void *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_4;
  
  local_4 = -1;
  this = (void *)FUN_004535d0();
  FUN_00483530((byte *)s___Initializing_mouse_004bdf48);
  iVar1 = FUN_00454210(this,0xb);
  iVar1 = *(int *)(iVar1 + 4);
  piVar2 = (int *)FUN_00454210(this,0xb);
  iVar4 = *piVar2;
  uVar3 = FUN_004541d0(this,0xb);
  FUN_00454a20(uVar3,iVar4,iVar1);
  FUN_00483530((byte *)s___Initializing_form_004bdf60);
  FUN_004569b0();
  FUN_00484730(0,0);
  FUN_00484730(1,0);
  FUN_00484730(2,0);
  FUN_00483530((byte *)s___Loading_form_background_004bdf78);
  FUN_00454290(this,2,(LPCSTR)0x0);
  FUN_00454290(this,2,(LPCSTR)0x1);
  FUN_00454290(this,2,(LPCSTR)0x3);
  FUN_00454290(this,2,(LPCSTR)0x5);
  FUN_00454290(this,2,(LPCSTR)0x8);
  FUN_00483530((byte *)s___Updating_back_screen_004bdf94);
  FUN_00484510();
  FUN_00483530((byte *)s___Starting_menu_004bdfac);
  FUN_00483530((byte *)s___Setting_mouse_on_no_button_004bdfc0);
  iVar1 = FUN_00454210(this,8);
  iVar1 = *(int *)(iVar1 + 4);
  iVar4 = FUN_00454250(this,8);
  iVar4 = iVar1 / 2 + *(int *)(iVar4 + 4);
  piVar2 = (int *)FUN_00454210(this,8);
  iVar1 = *piVar2;
  piVar2 = (int *)FUN_00454250(this,8);
  FUN_0048b960(iVar1 / 2 + *piVar2,iVar4);
  FUN_00483530((byte *)s___Hiding_mouse_004bdfe0);
  iVar1 = FUN_00486eb0(0x1b);
  while (iVar1 != 0) {
    FUN_00456d10();
    iVar1 = FUN_00486eb0(0x1b);
  }
  FUN_00483530((byte *)s___Rendering_screen_004bdff0);
  FUN_004569c0(&local_4);
  FUN_00483530((byte *)s___Flipping_page_004be004);
  FUN_004837c0();
  FUN_00483530((byte *)s___Returning_from_open_stoppen___004be018);
  return 0;
}


