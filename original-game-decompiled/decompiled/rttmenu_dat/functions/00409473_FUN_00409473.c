
/* ==== FUN_00409473 @ 00409473 ==== 
 * signature: undefined __cdecl FUN_00409473(uint param_1, undefined4 param_2)
 * body: 00409473-004094d7
 */

void __cdecl FUN_00409473(uint param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 local_8;
  
  DAT_0046db14 = param_1;
  uVar1 = FUN_0043f4a8();
  local_8 = (int)((ulonglong)uVar1 % ((ulonglong)param_1 / 1000)) * 1000;
  if (local_8 == 0) {
    local_8 = 1000;
  }
  DAT_0046db10 = GetTickCount();
  DAT_0046db0c = DAT_0046db10 + local_8;
  DAT_0046db18 = param_2;
  return;
}


