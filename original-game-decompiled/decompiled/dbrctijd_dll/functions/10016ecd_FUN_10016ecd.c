
/* ==== FUN_10016ecd @ 10016ecd ==== 
 * signature: undefined4 __thiscall FUN_10016ecd(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 10016ecd-10016f10
 */

undefined4 __thiscall
FUN_10016ecd(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  iVar1 = (**(code **)(*(int *)this + 0x9c))(param_1,param_2,param_3,&local_8);
  if (iVar1 == 0) {
    local_8 = (**(code **)(*(int *)this + 0xa0))(param_1,param_2,param_3);
  }
  return local_8;
}


