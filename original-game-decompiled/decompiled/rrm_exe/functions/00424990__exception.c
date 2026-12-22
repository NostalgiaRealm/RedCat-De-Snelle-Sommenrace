
/* ==== exception::~exception @ 00424990 ==== 
 * signature: void __thiscall ~exception(exception * this)
 * body: 00424990-00424994
 * thunk to: exception::~exception
 */

void __thiscall exception::~exception(exception *this)

{
  *(undefined ***)this = &PTR_FUN_0045cce0;
  if (*(int *)(this + 8) != 0) {
    FUN_0044d596(*(LPVOID *)(this + 4));
  }
  return;
}


