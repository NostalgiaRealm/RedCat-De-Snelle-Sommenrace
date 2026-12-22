
/* ==== FUN_004401b0 @ 004401b0 ==== 
 * signature: undefined __thiscall FUN_004401b0(void * this, int param_1)
 * body: 004401b0-004401db
 */

void __thiscall FUN_004401b0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x14))();
  (**(code **)(iVar1 + 0x24))(9,0,0,param_1 != 0);
  (**(code **)(iVar1 + 0x10))();
  return;
}


