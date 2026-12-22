
/* ==== FUN_0042b990 @ 0042b990 ==== 
 * signature: undefined __cdecl FUN_0042b990(undefined4 param_1)
 * body: 0042b990-0042bb28
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042b990(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_0042bd00(0x12);
  if (iVar1 == 0) {
    switch(param_1) {
    case 0xd:
      DAT_004662d4 = 0x2715;
      return;
    case 0x1b:
      DAT_004662d4 = 10000;
      return;
    case 0x21:
      DAT_004662d4 = 0x2716;
      return;
    case 0x22:
      DAT_004662d4 = 0x2717;
      return;
    case 0x23:
      DAT_004662d4 = 0x2719;
      break;
    case 0x24:
      DAT_004662d4 = 0x2718;
      return;
    case 0x25:
      DAT_004662d4 = 0x2713;
      return;
    case 0x26:
      DAT_004662d4 = 0x2711;
      return;
    case 0x27:
      DAT_004662d4 = 0x2714;
      return;
    case 0x28:
      DAT_004662d4 = 0x2712;
      return;
    }
  }
  else if (*(int *)(DAT_004736a0 + 8) != -1) {
    iVar1 = 0;
    do {
      iVar2 = *(int *)(iVar1 + 8 + DAT_004736a0);
      if ((iVar2 == -1) || ((&DAT_00482978)[iVar2 * 0x19] == '\0')) {
        FUN_00423d00((byte *)s__s__d_____check_form_key_pressed_004669b4);
      }
      else if ((*(code **)(&DAT_00482981 + iVar2 * 0x19) != (code *)0x0) &&
              (iVar2 = (**(code **)(&DAT_00482981 + iVar2 * 0x19))(iVar1 + DAT_004736a0,param_1),
              iVar2 != 0)) {
        DAT_004662e0 = param_1;
        FUN_0042acb0(iVar3,4,unaff_EDI);
        iVar3 = iVar3 * 0x1c;
        SetFocus(*(HWND *)(iVar3 + 0x18 + DAT_004736a0));
        _DAT_0047367c = *(undefined4 *)(iVar3 + 0x18 + DAT_004736a0);
        _DAT_00473678 = 0x11;
        SendMessageA(*(HWND *)(iVar3 + 0x18 + DAT_004736a0),0x2b,0,0x473668);
        return;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar1 + 0x24;
      iVar1 = iVar1 + 0x1c;
      if (*(int *)(iVar2 + DAT_004736a0) == -1) {
        return;
      }
    } while( true );
  }
  return;
}


