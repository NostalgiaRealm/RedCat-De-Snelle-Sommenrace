
/* ==== FUN_0048b8c0 @ 0048b8c0 ==== 
 * signature: undefined __fastcall FUN_0048b8c0(int * param_1)
 * body: 0048b8c0-0048b8c0
 */

void __fastcall FUN_0048b8c0(int *param_1)

{
  uint uVar1;
  
  if ((DAT_005361c8 == 0) && (DAT_005361c0 != 0)) {
    FUN_0048b9a0(&DAT_005361b4,&DAT_005361b8,(undefined4 *)&stack0xfffffffc,param_1);
    if (DAT_004c7588 == 2) {
      uVar1 = FUN_0048d5e0();
      FUN_0048bf80(uVar1);
    }
    ShowCursor(1);
    DAT_005361c8 = 1;
  }
  return;
}


