
/* ==== FUN_0048b8c1 @ 0048b8c1 ==== 
 * signature: undefined __stdcall FUN_0048b8c1(void)
 * body: 0048b8c1-0048b915
 */

void FUN_0048b8c1(void)

{
  uint uVar1;
  int *unaff_retaddr;
  
  if ((DAT_005361c8 == 0) && (DAT_005361c0 != 0)) {
    FUN_0048b9a0(&DAT_005361b4,&DAT_005361b8,(undefined4 *)&stack0x00000000,unaff_retaddr);
    if (DAT_004c7588 == 2) {
      uVar1 = FUN_0048d5e0();
      FUN_0048bf80(uVar1);
    }
    ShowCursor(1);
    DAT_005361c8 = 1;
  }
  return;
}


