
/* ==== FUN_0042ca40 @ 0042ca40 ==== 
 * signature: undefined __stdcall FUN_0042ca40(void)
 * body: 0042ca40-0042ca91
 */

void FUN_0042ca40(void)

{
  int iVar1;
  
  iVar1 = FUN_004271b0();
  if (iVar1 == 1) {
    FUN_004837c0();
    return;
  }
  if (iVar1 != 2) {
    FUN_00483730((byte *)s__s__d_____winmain____Illegal_ren_004b3120);
    return;
  }
  FUN_00487c60(2,1,0,0,DAT_004c4d58,DAT_004c4d5c,0,0,DAT_004c4d58,DAT_004c4d5c,0);
  FUN_004837c0();
  return;
}


