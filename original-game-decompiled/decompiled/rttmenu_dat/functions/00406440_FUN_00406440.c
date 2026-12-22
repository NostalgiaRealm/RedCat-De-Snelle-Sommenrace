
/* ==== FUN_00406440 @ 00406440 ==== 
 * signature: int __thiscall FUN_00406440(void * this, int param_1)
 * body: 00406440-004064b5
 */

int __thiscall FUN_00406440(void *this,int param_1)

{
  undefined4 local_10;
  undefined8 local_c;
  
  local_c = __aullshr((byte)param_1,*(uint *)((int)this + 8));
  local_10 = param_1;
  while ((local_10 < 0x40 && ((local_c & 1) == 0))) {
    local_c = __aullshr(1,local_c._4_4_);
    local_10 = local_10 + 1;
  }
  return local_10;
}


