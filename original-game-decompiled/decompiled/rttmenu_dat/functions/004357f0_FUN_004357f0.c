
/* ==== FUN_004357f0 @ 004357f0 ==== 
 * signature: undefined4 __thiscall FUN_004357f0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6)
 * body: 004357f0-0043588c
 */

undefined4 __thiscall
FUN_004357f0(void *this,undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  undefined4 uVar1;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x82) {
    uVar1 = FUN_0043b4c0((int)this);
  }
  else if (param_2 == 5) {
    uVar1 = FUN_0043b550((int)this);
  }
  else {
    if (param_2 != 0x14) {
      return 0;
    }
    uVar1 = FUN_0043b530(this);
  }
  *param_5 = uVar1;
  return 1;
}


