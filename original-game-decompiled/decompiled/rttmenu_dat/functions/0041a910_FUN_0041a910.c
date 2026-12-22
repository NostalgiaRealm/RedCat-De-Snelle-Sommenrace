
/* ==== FUN_0041a910 @ 0041a910 ==== 
 * signature: undefined __fastcall FUN_0041a910(int param_1)
 * body: 0041a910-0041a967
 */

void __fastcall FUN_0041a910(int param_1)

{
  int iVar1;
  
  *(int *)(param_1 + 0x516) = *(int *)(param_1 + 0x516) + 1;
  iVar1 = FUN_004201c0(param_1 + 0x51a);
  if (iVar1 <= *(int *)(param_1 + 0x516)) {
    *(undefined4 *)(param_1 + 0x516) = 0;
  }
  FUN_0041a795(*(int *)(param_1 + 0x516));
  return;
}


