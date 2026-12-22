
/* ==== FUN_00406130 @ 00406130 ==== 
 * signature: uint __thiscall FUN_00406130(void * this, undefined4 * param_1, uint param_2)
 * body: 00406130-00406178
 */

uint __thiscall FUN_00406130(void *this,undefined4 *param_1,uint param_2)

{
  if (param_2 < 8) {
    FUN_0043f630(param_1,(undefined4 *)((int)this + 4),param_2);
  }
  else {
    FUN_0043f630(param_1,(undefined4 *)((int)this + 4),8);
    param_2 = 8;
  }
  return param_2;
}


