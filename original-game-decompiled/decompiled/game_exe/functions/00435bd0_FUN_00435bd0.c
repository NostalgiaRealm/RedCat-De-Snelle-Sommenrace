
/* ==== FUN_00435bd0 @ 00435bd0 ==== 
 * signature: undefined __thiscall FUN_00435bd0(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00435bd0-00435bfb
 */

void __thiscall
FUN_00435bd0(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x14) = param_4;
  *(undefined4 *)((int)this + 0x18) = param_5;
  FUN_00435b70(this,param_1);
  return;
}


