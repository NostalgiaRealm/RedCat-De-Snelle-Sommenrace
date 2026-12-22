
/* ==== FUN_00437b20 @ 00437b20 ==== 
 * signature: undefined __fastcall FUN_00437b20(int param_1)
 * body: 00437b20-00437b70
 */

void __fastcall FUN_00437b20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004383d0(param_1);
  FUN_00437f90((DWORD *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24) * 0x58));
  iVar1 = DAT_0050ce28 + *(int *)(param_1 + 0x38) * 0xa9;
  uVar2 = FUN_00437ff0(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x24) * 0x58);
  *(undefined4 *)(iVar1 + 0x99) = uVar2;
  return;
}


