
/* ==== FUN_00421200 @ 00421200 ==== 
 * signature: undefined __stdcall FUN_00421200(void)
 * body: 00421200-00421278
 */

void FUN_00421200(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00483530((byte *)s_draw_dashboard___004addc8);
  iVar1 = FUN_004271b0();
  if (DAT_005001ba == 0) {
    FUN_00421400(iVar1);
    FUN_00420e10();
    FUN_00421110(iVar1);
    FUN_00421150(iVar1);
  }
  if (DAT_005001ce != 0) {
    FUN_0041fc50(iVar1);
  }
  if (DAT_00500242 != 0) {
    iVar2 = FUN_00486eb0(0x4c);
    if (iVar2 != 0) {
      FUN_00421440(iVar1);
    }
  }
  FUN_00483530((byte *)s_end_of_draw_dashboard___004adddc);
  return;
}


