
/* ==== FUN_0041ac91 @ 0041ac91 ==== 
 * signature: undefined __cdecl FUN_0041ac91(int param_1)
 * body: 0041ac91-0041adb7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0041ac91(int param_1)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  do {
    local_8 = FUN_00412700(local_8,6);
    if (local_8 == -1) {
      local_8 = param_1;
      do {
        local_8 = FUN_00412771(local_8,6);
        if (local_8 == -1) {
          return;
        }
        iVar1 = FUN_00412ac0(local_8);
      } while (*(int *)(iVar1 + 0x20) != 4);
      *(undefined4 *)(iVar1 + 0x20) = 0;
      DAT_0043e10c = (HWND)FUN_004128f2(local_8);
      _DAT_0043e108 = 0;
      SendMessageA(DAT_0043e10c,0x2b,0,0x43e0f8);
      return;
    }
    iVar1 = FUN_00412ac0(local_8);
  } while (*(int *)(iVar1 + 0x20) != 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  DAT_0043e10c = (HWND)FUN_004128f2(local_8);
  _DAT_0043e108 = 0;
  SendMessageA(DAT_0043e10c,0x2b,0,0x43e0f8);
  return;
}


