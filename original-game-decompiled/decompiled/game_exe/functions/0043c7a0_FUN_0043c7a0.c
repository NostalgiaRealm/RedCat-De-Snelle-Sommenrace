
/* ==== FUN_0043c7a0 @ 0043c7a0 ==== 
 * signature: undefined __fastcall FUN_0043c7a0(int * param_1)
 * body: 0043c7a0-0043c7d9
 */

void __fastcall FUN_0043c7a0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0x18))();
  (**(code **)(iVar1 + 0x1c))();
  (**(code **)(iVar1 + 0x10))();
  FUN_0043bde0((int)param_1);
  FUN_0043db90((int *)((int)param_1 + 0x10e),(int *)param_1[2]);
  FUN_0043e0a0((int *)((int)param_1 + 0x10e));
  return;
}


