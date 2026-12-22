
/* ==== FUN_0041c2e0 @ 0041c2e0 ==== 
 * signature: undefined __fastcall FUN_0041c2e0(int param_1)
 * body: 0041c2e0-0041c301
 */

void __fastcall FUN_0041c2e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)("DataBase" + *(int *)(param_1 + 8) * 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_0045bb44 + *(int *)(param_1 + 8) * 4);
  return;
}


