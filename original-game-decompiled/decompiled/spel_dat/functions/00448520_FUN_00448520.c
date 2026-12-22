
/* ==== FUN_00448520 @ 00448520 ==== 
 * signature: undefined __fastcall FUN_00448520(int param_1)
 * body: 00448520-0044852c
 */

void __fastcall FUN_00448520(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)(param_1 + 0x15) = uVar1;
  return;
}


