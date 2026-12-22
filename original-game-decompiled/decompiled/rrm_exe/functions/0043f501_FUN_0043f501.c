
/* ==== FUN_0043f501 @ 0043f501 ==== 
 * signature: undefined __cdecl FUN_0043f501(int param_1)
 * body: 0043f501-0043f627
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0043f501(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  do {
    local_8 = FUN_00438c20(local_8,6);
    if (local_8 == -1) {
      local_8 = param_1;
      do {
        local_8 = FUN_00438c91(local_8,6);
        if (local_8 == -1) {
          return;
        }
        iVar1 = FUN_00438fe0(local_8);
      } while (*(int *)(iVar1 + 0x20) != 4);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      DAT_0047d50c = (HWND)FUN_00438e12(local_8);
      _DAT_0047d508 = 0;
      SendMessageA(DAT_0047d50c,0x2b,0,0x47d4f8);
      return;
    }
    iVar1 = FUN_00438fe0(local_8);
  } while (*(int *)(iVar1 + 0x20) != 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  DAT_0047d50c = (HWND)FUN_00438e12(local_8);
  _DAT_0047d508 = 0;
  SendMessageA(DAT_0047d50c,0x2b,0,0x47d4f8);
  return;
}


