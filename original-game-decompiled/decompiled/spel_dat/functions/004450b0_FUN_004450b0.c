
/* ==== FUN_004450b0 @ 004450b0 ==== 
 * signature: undefined __thiscall FUN_004450b0(void * this, undefined4 param_1, int param_2, undefined4 param_3)
 * body: 004450b0-00445168
 */

void __thiscall FUN_004450b0(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00483530((byte *)s___Animation__s_adding__state_che_004b8c08);
  if (*(int *)((int)this + 0x6c) != param_2) {
    FUN_00483530((byte *)s___Animation__s_adding__state_che_004b8c2c);
    return;
  }
  FUN_00483530((byte *)s___Animation__s_adding__size_chec_004b8c58);
  if (*(int *)((int)this + 0x60) != 0) {
    FUN_00483530((byte *)s___Animation__s_adding__size_chec_004b8c7c);
    return;
  }
  FUN_00483530((byte *)s___Animation__s_will_be_added_004b8ca8);
  *(undefined4 *)((int)this + 0x6c) = param_3;
  (*(code *)**(undefined4 **)this)(param_1);
  return;
}


