
/* ==== FUN_100190d8 @ 100190d8 ==== 
 * signature: undefined __stdcall FUN_100190d8(undefined4 param_1)
 * body: 100190d8-10019105
 */

void FUN_100190d8(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_1000d4bf();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xb0))();
    if ((iVar2 != 0) && ((int *)piVar1[0x1a] != (int *)0x0)) {
      (**(code **)(*(int *)piVar1[0x1a] + 100))(param_1);
    }
  }
  return;
}


