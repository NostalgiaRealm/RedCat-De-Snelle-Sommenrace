
/* ==== FUN_00440f18 @ 00440f18 ==== 
 * signature: exception * __thiscall FUN_00440f18(void * this, byte param_1)
 * body: 00440f18-00440f33
 */

exception * __thiscall FUN_00440f18(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_0043eed0(this);
  }
  return this;
}


