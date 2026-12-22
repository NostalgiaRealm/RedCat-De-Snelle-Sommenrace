
/* ==== FUN_0043dd70 @ 0043dd70 ==== 
 * signature: undefined4 __fastcall FUN_0043dd70(int param_1)
 * body: 0043dd70-0043dd8d
 */

undefined4 __fastcall FUN_0043dd70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(LPVOID *)(param_1 + 8) != (LPVOID)0x0) {
    uVar1 = FUN_0043eed0(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


