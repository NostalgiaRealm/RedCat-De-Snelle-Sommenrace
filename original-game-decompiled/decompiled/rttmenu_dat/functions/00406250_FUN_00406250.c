
/* ==== FUN_00406250 @ 00406250 ==== 
 * signature: int __fastcall FUN_00406250(int param_1)
 * body: 00406250-004062b3
 */

int __fastcall FUN_00406250(int param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_c;
  
  local_c = *(ulonglong *)(param_1 + 4);
  local_10 = 0;
  local_14 = 0;
  while (local_14 < 0x40) {
    local_10 = local_10 + ((uint)local_c & 1);
    local_14 = local_14 + 1;
    local_c = __aullshr(1,local_c._4_4_);
  }
  return local_10;
}


