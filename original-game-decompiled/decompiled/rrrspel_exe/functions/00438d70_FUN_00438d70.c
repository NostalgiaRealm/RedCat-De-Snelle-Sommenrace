
/* ==== FUN_00438d70 @ 00438d70 ==== 
 * signature: undefined __fastcall FUN_00438d70(int param_1)
 * body: 00438d70-00438d7c
 */

void __fastcall FUN_00438d70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x11);
  *(undefined4 *)(param_1 + 0x11) = *(undefined4 *)(param_1 + 0x15);
  *(undefined4 *)(param_1 + 0x15) = uVar1;
  return;
}


