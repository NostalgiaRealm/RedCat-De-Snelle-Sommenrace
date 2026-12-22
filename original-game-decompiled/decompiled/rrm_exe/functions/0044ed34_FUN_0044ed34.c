
/* ==== FUN_0044ed34 @ 0044ed34 ==== 
 * signature: exception * __thiscall FUN_0044ed34(void * this, byte param_1)
 * body: 0044ed34-0044ed4f
 */

exception * __thiscall FUN_0044ed34(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_0044d596(this);
  }
  return this;
}


