
/* ==== FUN_0043c5b0 @ 0043c5b0 ==== 
 * signature: undefined __thiscall FUN_0043c5b0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0043c5b0-0043c603
 */

void __thiscall FUN_0043c5b0(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x14))();
  pcVar2 = *(code **)(iVar1 + 0x20);
  (*pcVar2)(4,0,1,param_1,param_2);
  (*pcVar2)(4,4,1,unaff_ESI,unaff_EBX);
  (*pcVar2)(4,8,1,param_1,param_2);
  (**(code **)(iVar1 + 0x10))();
  return;
}


