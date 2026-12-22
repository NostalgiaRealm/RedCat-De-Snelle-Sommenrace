
/* ==== FUN_00420cf0 @ 00420cf0 ==== 
 * signature: undefined4 __fastcall FUN_00420cf0(int param_1)
 * body: 00420cf0-00420d0b
 */

undefined4 __fastcall FUN_00420cf0(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    uVar1 = (**(code **)(**(int **)(param_1 + 0x54) + 0xc))(*(int **)(param_1 + 0x54),param_1);
    return uVar1;
  }
  return 0;
}


