
/* ==== FUN_00439770 @ 00439770 ==== 
 * signature: undefined __thiscall FUN_00439770(void * this, int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00439770-0043979b
 */

void __thiscall
FUN_00439770(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0x14) = param_4;
  *(undefined4 *)((int)this + 0x18) = param_5;
  FUN_00439710(this,param_1);
  return;
}


