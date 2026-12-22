
/* ==== FUN_00415e30 @ 00415e30 ==== 
 * signature: undefined4 * __thiscall FUN_00415e30(void * this, undefined4 param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 00415e30-00415ecc
 */

undefined4 * __thiscall
FUN_00415e30(void *this,undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)((int)this + 4) = param_4;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x11) = param_1;
  *(undefined4 *)((int)this + 0x15) = param_2;
  *(undefined4 *)((int)this + 0x19) = param_5;
  *(undefined4 *)((int)this + 0x1d) = param_6;
  *(undefined4 *)((int)this + 0x21) = param_7;
  *(undefined4 *)((int)this + 0x29) = *param_3;
  *(undefined4 *)((int)this + 0x2d) = param_3[1];
  *(undefined4 *)((int)this + 0x31) = param_3[2];
  *(undefined4 *)((int)this + 0x35) = param_3[3];
  *(undefined4 *)((int)this + 0x41) = 0;
  *(undefined4 *)((int)this + 0x45) = 0;
  *(undefined ***)this = &PTR_FUN_0044c4c0;
  *(undefined4 *)((int)this + 0x3d) = 0xffffffff;
  *(undefined4 *)((int)this + 0x39) = 0xffffffff;
  return this;
}


