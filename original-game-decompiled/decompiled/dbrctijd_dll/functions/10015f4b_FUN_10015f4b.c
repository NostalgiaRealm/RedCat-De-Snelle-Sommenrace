
/* ==== FUN_10015f4b @ 10015f4b ==== 
 * signature: undefined4 __stdcall FUN_10015f4b(int param_1, int param_2, int param_3)
 * body: 10015f4b-10015fc0
 */

undefined4 FUN_10015f4b(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if (((param_2 == -2) && (((param_3 == 0x201 || (param_3 == 0x207)) || (param_3 == 0x204)))) &&
     (pvVar1 = FUN_100175fb(param_1), pvVar1 != (void *)0x0)) {
    GetLastActivePopup(*(HWND *)((int)pvVar1 + 0x1c));
    pvVar1 = FUN_10016182();
    if (pvVar1 != (void *)0x0) {
      GetForegroundWindow();
      pvVar2 = FUN_10016182();
      if ((pvVar1 != pvVar2) && (iVar3 = FUN_10015c36((int)pvVar1), iVar3 != 0)) {
        SetForegroundWindow(*(HWND *)((int)pvVar1 + 0x1c));
        return 1;
      }
    }
  }
  return 0;
}


