
/* ==== FUN_004393b4 @ 004393b4 ==== 
 * signature: undefined __cdecl FUN_004393b4(undefined4 param_1)
 * body: 004393b4-004395c3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004393b4(undefined4 param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_0042bf40(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_00470b24 = 0x2715;
      break;
    case 0x1b:
      DAT_00470b24 = 10000;
      break;
    case 0x21:
      DAT_00470b24 = 0x2716;
      break;
    case 0x22:
      DAT_00470b24 = 0x2717;
      break;
    case 0x23:
      DAT_00470b24 = 0x2719;
      break;
    case 0x24:
      DAT_00470b24 = 0x2718;
      break;
    case 0x25:
      DAT_00470b24 = 0x2713;
      break;
    case 0x26:
      DAT_00470b24 = 0x2711;
      break;
    case 0x27:
      DAT_00470b24 = 0x2714;
      break;
    case 0x28:
      DAT_00470b24 = 0x2712;
    }
  }
  else {
    for (; *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) != -1; local_8 = local_8 + 1) {
      if ((*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) == -1) ||
         ((&DAT_0047d0a8)[*(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c] == '\0')) {
        FUN_004265ba((byte *)s__s__d_____check_form_key_pressed_004716b4);
      }
      else if ((*(int *)(&DAT_0047d0b4 + *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c) != 0)
              && (iVar1 = (**(code **)(&DAT_0047d0b4 +
                                      *(int *)(DAT_0047cf28 + 8 + local_8 * 0x1c) * 0x1c))
                                    (DAT_0047cf28 + local_8 * 0x1c,param_1), iVar1 != 0)) {
        DAT_00470b28 = param_1;
        FUN_00438257(local_8,4);
        SetFocus(*(HWND *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c));
        _DAT_0047cf04 = *(undefined4 *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c);
        _DAT_0047cf00 = 0x11;
        SendMessageA(*(HWND *)(DAT_0047cf28 + 0x18 + local_8 * 0x1c),0x2b,0,0x47cef0);
        return;
      }
    }
  }
  return;
}


