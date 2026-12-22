
/* ==== FUN_0049134f @ 0049134f ==== 
 * signature: exception * __thiscall FUN_0049134f(void * this, byte param_1)
 * body: 0049134f-0049136a
 */

exception * __thiscall FUN_0049134f(void *this,byte param_1)

{
  exception::~exception(this);
  if ((param_1 & 1) != 0) {
    FUN_0048f970(this);
  }
  return this;
}


