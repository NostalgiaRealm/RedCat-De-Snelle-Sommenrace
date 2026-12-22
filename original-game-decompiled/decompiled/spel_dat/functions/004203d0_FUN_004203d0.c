
/* ==== FUN_004203d0 @ 004203d0 ==== 
 * signature: undefined __stdcall FUN_004203d0(void)
 * body: 004203d0-004203fd
 */

void FUN_004203d0(void)

{
  int iVar1;
  
  iVar1 = FUN_004271b0();
  if (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) {
    FUN_00420180(iVar1);
    return;
  }
  FUN_0041fe10(iVar1);
  return;
}


