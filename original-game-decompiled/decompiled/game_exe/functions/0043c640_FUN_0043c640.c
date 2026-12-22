
/* ==== FUN_0043c640 @ 0043c640 ==== 
 * signature: undefined __thiscall FUN_0043c640(void * this, undefined4 param_1)
 * body: 0043c640-0043c673
 */

void __thiscall FUN_0043c640(void *this,undefined4 param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x14))();
  pcVar2 = *(code **)(iVar1 + 0x24);
  (*pcVar2)(5,0,1,param_1);
  (*pcVar2)(5,4,1,param_1);
  (**(code **)(iVar1 + 0x10))();
  return;
}


