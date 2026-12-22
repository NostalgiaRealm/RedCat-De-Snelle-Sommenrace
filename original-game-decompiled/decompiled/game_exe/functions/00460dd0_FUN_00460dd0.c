
/* ==== FUN_00460dd0 @ 00460dd0 ==== 
 * signature: undefined4 __fastcall FUN_00460dd0(int param_1)
 * body: 00460dd0-00460e0a
 */

undefined4 __fastcall FUN_00460dd0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x58) + 0x10))
                      (*(undefined4 *)(param_1 + 0x58),param_1 + 8);
  }
  return uVar1;
}


