
/* ==== FUN_00471a70 @ 00471a70 ==== 
 * signature: undefined __fastcall FUN_00471a70(int param_1)
 * body: 00471a70-00471a90
 */

void __fastcall FUN_00471a70(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00471b40(param_1);
  if (uVar1 != 0) {
    FUN_0048e250(*(int *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  }
  return;
}


