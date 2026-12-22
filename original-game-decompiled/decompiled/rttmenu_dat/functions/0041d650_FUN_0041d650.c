
/* ==== FUN_0041d650 @ 0041d650 ==== 
 * signature: undefined4 * __thiscall FUN_0041d650(void * this, undefined4 * param_1)
 * body: 0041d650-0041d67e
 */

undefined4 * __thiscall FUN_0041d650(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 4);
  param_1[1] = *(undefined4 *)((int)this + 8);
  param_1[2] = *(undefined4 *)((int)this + 0xc);
  param_1[3] = *(undefined4 *)((int)this + 0x10);
  return param_1;
}


