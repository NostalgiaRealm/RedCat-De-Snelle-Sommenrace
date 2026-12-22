
/* ==== FUN_00415ae2 @ 00415ae2 ==== 
 * signature: undefined4 * __thiscall FUN_00415ae2(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
 * body: 00415ae2-00415b27
 */

undefined4 * __thiscall
FUN_00415ae2(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4
            ,undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_00415e30(this,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)((int)this + 0x49) = param_1;
  *(undefined ***)this = &PTR_FUN_0044c488;
  return this;
}


