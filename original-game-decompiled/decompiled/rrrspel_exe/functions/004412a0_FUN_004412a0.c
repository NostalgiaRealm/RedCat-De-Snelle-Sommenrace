
/* ==== FUN_004412a0 @ 004412a0 ==== 
 * signature: undefined __stdcall FUN_004412a0(uint param_1)
 * body: 004412a0-0044134a
 */

void FUN_004412a0(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    FUN_004659d0(s_Axes__0049ad48);
  }
  if ((param_1 & 0x40) != 0) {
    FUN_004659d0(&DAT_0049ad50);
  }
  if ((param_1 & 1) != 0) {
    FUN_004659d0(&DAT_0049ad58);
  }
  if ((param_1 & 0x80) != 0) {
    FUN_004659d0(&DAT_0049ad60);
  }
  if ((param_1 & 4) != 0) {
    FUN_004659d0(s_Gain__0049ad68);
  }
  if ((param_1 & 2) != 0) {
    FUN_004659d0(s_Period__0049ad70);
  }
  if ((param_1 & 8) != 0) {
    FUN_004659d0(s_Trigger__0049ad78);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_004659d0(s_Interval__0049ad84);
  }
  if ((param_1 & 0x100) != 0) {
    FUN_004659d0(&DAT_0049ad90);
  }
  return;
}


