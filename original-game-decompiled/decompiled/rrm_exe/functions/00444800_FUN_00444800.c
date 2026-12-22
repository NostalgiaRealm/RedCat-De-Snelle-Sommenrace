
/* ==== FUN_00444800 @ 00444800 ==== 
 * signature: LPVOID __thiscall FUN_00444800(void * this, byte param_1)
 * body: 00444800-0044481d
 */

LPVOID __thiscall FUN_00444800(void *this,byte param_1)

{
  FUN_00401a40((int)this);
  if ((param_1 & 1) != 0) {
    FUN_0044d596(this);
  }
  return this;
}


