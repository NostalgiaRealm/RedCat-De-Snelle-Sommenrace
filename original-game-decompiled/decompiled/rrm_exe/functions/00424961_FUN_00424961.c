
/* ==== FUN_00424961 @ 00424961 ==== 
 * signature: undefined FUN_00424961(void)
 * body: 00424961-0042496f
 */

exception * __thiscall FUN_00424961(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_0044d596(param_1);
  }
  return param_1;
}


