
/* ==== FUN_0041a8b8 @ 0041a8b8 ==== 
 * signature: undefined __fastcall FUN_0041a8b8(int param_1)
 * body: 0041a8b8-0041a90f
 */

void __fastcall FUN_0041a8b8(int param_1)

{
  int iVar1;
  
  *(int *)(param_1 + 0x516) = *(int *)(param_1 + 0x516) + -1;
  if (*(int *)(param_1 + 0x516) < 0) {
    iVar1 = FUN_004201c0(param_1 + 0x51a);
    *(int *)(param_1 + 0x516) = iVar1 + -1;
  }
  FUN_0041a795(*(int *)(param_1 + 0x516));
  return;
}


