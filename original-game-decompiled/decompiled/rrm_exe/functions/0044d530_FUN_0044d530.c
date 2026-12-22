
/* ==== FUN_0044d530 @ 0044d530 ==== 
 * signature: undefined4 __fastcall FUN_0044d530(int param_1)
 * body: 0044d530-0044d54d
 */

undefined4 __fastcall FUN_0044d530(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(LPVOID *)(param_1 + 8) != (LPVOID)0x0) {
    uVar1 = FUN_0044d596(*(LPVOID *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


