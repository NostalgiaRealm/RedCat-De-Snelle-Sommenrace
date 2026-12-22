
/* ==== FUN_0044fe50 @ 0044fe50 ==== 
 * signature: undefined __fastcall FUN_0044fe50(undefined4 * param_1)
 * body: 0044fe50-0044fe88
 */

void __fastcall FUN_0044fe50(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = param_1;
  if (0 < *(int *)((int)param_1 + 0xe42)) {
    do {
      (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 < *(int *)((int)param_1 + 0xe42));
  }
  (**(code **)(**(int **)((int)param_1 + 0xf7a) + 8))(*(int **)((int)param_1 + 0xf7a));
  return;
}


