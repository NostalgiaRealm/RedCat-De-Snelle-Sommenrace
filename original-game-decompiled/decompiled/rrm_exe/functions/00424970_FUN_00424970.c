
/* ==== FUN_00424970 @ 00424970 ==== 
 * signature: exception * __thiscall FUN_00424970(void * this, byte param_1)
 * body: 00424970-0042498d
 */

exception * __thiscall FUN_00424970(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_0044d596(this);
  }
  return this;
}


