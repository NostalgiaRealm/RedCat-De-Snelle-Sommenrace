
/* ==== FUN_004151c8 @ 004151c8 ==== 
 * signature: undefined __fastcall FUN_004151c8(int * param_1)
 * body: 004151c8-00415209
 */

void __fastcall FUN_004151c8(int *param_1)

{
  int iVar1;
  
  if (*(int *)((int)param_1 + 0x45) == 0) {
    (**(code **)*param_1)();
    *(undefined4 *)((int)param_1 + 0x45) = 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x14))();
  }
  return;
}


