
/* ==== FUN_00412e94 @ 00412e94 ==== 
 * signature: undefined __cdecl FUN_00412e94(undefined4 param_1)
 * body: 00412e94-004130a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00412e94(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_00413340(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_00433fd8 = 0x2715;
      break;
    case 0x1b:
      DAT_00433fd8 = 10000;
      break;
    case 0x21:
      DAT_00433fd8 = 0x2716;
      break;
    case 0x22:
      DAT_00433fd8 = 0x2717;
      break;
    case 0x23:
      DAT_00433fd8 = 0x2719;
      break;
    case 0x24:
      DAT_00433fd8 = 0x2718;
      break;
    case 0x25:
      DAT_00433fd8 = 0x2713;
      break;
    case 0x26:
      DAT_00433fd8 = 0x2711;
      break;
    case 0x27:
      DAT_00433fd8 = 0x2714;
      break;
    case 0x28:
      DAT_00433fd8 = 0x2712;
    }
  }
  else {
    for (; *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0043db58)[*(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004017ca((byte *)s__s__d_____check_form_key_pressed_00434b68);
      }
      else if ((*(int *)(&DAT_0043db64 + *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c) != 0)
              && (iVar1 = (**(code **)(&DAT_0043db64 +
                                      *(int *)(DAT_0043d818 + 8 + local_8 * 0x1c) * 0x1c))
                                    (DAT_0043d818 + local_8 * 0x1c,param_1), iVar1 != 0)) {
        DAT_00433fdc = param_1;
        FUN_00411d37(local_8,4);
        SetFocus(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c));
        _DAT_0043d7f4 = *(undefined4 *)(DAT_0043d818 + 0x18 + local_8 * 0x1c);
        _DAT_0043d7f0 = 0x11;
        SendMessageA(*(HWND *)(DAT_0043d818 + 0x18 + local_8 * 0x1c),0x2b,0,0x43d7e0);
        return;
      }
    }
  }
  return;
}


