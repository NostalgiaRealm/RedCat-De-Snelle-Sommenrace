
/* ==== FUN_00426260 @ 00426260 ==== 
 * signature: undefined __fastcall FUN_00426260(int * param_1)
 * body: 00426260-004262b5
 */

void __fastcall FUN_00426260(int *param_1)

{
  uint uVar1;
  
  if ((DAT_0047352c == 0) && (DAT_00473524 != 0)) {
    FUN_00426480(&DAT_00473518,&DAT_0047351c,(undefined4 *)&stack0xfffffffc,param_1);
    if (DAT_00464d60 == 2) {
      uVar1 = FUN_0042add0();
      FUN_00426ab0(uVar1);
    }
    ShowCursor(1);
    DAT_0047352c = 1;
  }
  return;
}


