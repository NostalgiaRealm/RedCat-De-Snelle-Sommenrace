
/* ==== FUN_0041c2a0 @ 0041c2a0 ==== 
 * signature: undefined __fastcall FUN_0041c2a0(int param_1)
 * body: 0041c2a0-0041c2dd
 */

void __fastcall FUN_0041c2a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20) + 1;
  *(int *)(param_1 + 0x20) = iVar2;
  iVar1 = *(int *)(param_1 + 8) * 5;
  if (*(int *)("DataBase" + (iVar2 + iVar1) * 4) == -1) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c) =
       *(undefined4 *)("DataBase" + (iVar1 + *(int *)(param_1 + 0x20)) * 4);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_0045bb44 + *(int *)(param_1 + 8) * 4);
  return;
}


