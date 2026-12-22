
/* ==== FUN_004094d8 @ 004094d8 ==== 
 * signature: undefined __stdcall FUN_004094d8(void)
 * body: 004094d8-00409526
 */

void FUN_004094d8(void)

{
  uint uVar1;
  undefined4 local_8;
  
  uVar1 = FUN_0043f4a8();
  local_8 = (int)((ulonglong)uVar1 % ((ulonglong)DAT_0046db18 / 1000)) * 1000;
  if (local_8 == 1000) {
    local_8 = DAT_0046db18;
  }
  DAT_0046db10 = DAT_0046db10 + local_8;
  return;
}


