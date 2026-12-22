
/* ==== FUN_0044ff30 @ 0044ff30 ==== 
 * signature: undefined __fastcall FUN_0044ff30(int param_1)
 * body: 0044ff30-0044ff99
 */

void __fastcall FUN_0044ff30(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        if (*(int *)(*(int *)(param_1 + 4) + iVar2 * 4) == 0) {
          FUN_0044fc20(param_1);
          FUN_00465b80(s__s___d__Trying_to_delete_a_NULL_p_0049c8a8);
        }
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 8));
    }
    FUN_004717a0(*(undefined **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


