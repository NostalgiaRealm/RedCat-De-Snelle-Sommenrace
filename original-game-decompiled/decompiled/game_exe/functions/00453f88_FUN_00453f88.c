
/* ==== FUN_00453f88 @ 00453f88 ==== 
 * signature: undefined __fastcall FUN_00453f88(int * param_1)
 * body: 00453f88-00453ff2
 */

void __fastcall FUN_00453f88(int *param_1)

{
  FUN_00461040(s_Exit_animsys_00496c84);
  if (*param_1 != 0) {
    FUN_0045453b((int)param_1);
    FUN_00454e20(param_1 + 5);
    FUN_00454e20((undefined4 *)((int)param_1 + 0x5a));
    FUN_00454e20(&DAT_005057b8);
    FUN_00454e20(&DAT_00505800);
    FUN_00454e20(param_1 + 0x28);
  }
  *param_1 = 0;
  return;
}


