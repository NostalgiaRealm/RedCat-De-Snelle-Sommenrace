
/* ==== FUN_00440d40 @ 00440d40 ==== 
 * signature: undefined __thiscall FUN_00440d40(void * this, float param_1, float param_2, float param_3, float param_4, undefined4 param_5, float param_6)
 * body: 00440d40-00440da0
 */

void __thiscall
FUN_00440d40(void *this,float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
            float param_6)

{
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) + param_1;
  *(float *)((int)this + 0x98) = param_2 + *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x9c) = param_3 + *(float *)((int)this + 0x9c);
  *(float *)((int)this + 0xa0) =
       -param_6 * param_1 + param_4 * param_3 + *(float *)((int)this + 0xa0);
  return;
}


