
/* ==== FUN_0040efdd @ 0040efdd ==== 
 * signature: undefined __stdcall FUN_0040efdd(void)
 * body: 0040efdd-0040f08a
 */

void FUN_0040efdd(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_c;
  undefined4 *local_8;
  
  local_c = FUN_004064e0();
  if (local_c == -1) {
    local_c = 10;
  }
  if (local_c != 0) {
    _memset(&DAT_0046f170,0,0x302);
    for (local_8 = (undefined4 *)0x0; (int)local_8 < local_c;
        local_8 = (undefined4 *)((int)local_8 + 1)) {
      puVar2 = (undefined4 *)(&DAT_00471d80 + (int)local_8 * 0x4d);
      puVar3 = (undefined4 *)(&DAT_0046f170 + (int)local_8 * 0x4d);
      for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *(undefined1 *)puVar3 = *(undefined1 *)puVar2;
      iVar1 = FUN_00401241((uint)local_8);
      *(int *)(&DAT_0046f1b9 + (int)local_8 * 0x4d) = iVar1;
    }
    FUN_0044026f((int *)&DAT_0046f170,local_8,0x4d,FUN_0040f08b);
  }
  return;
}


