
/* ==== FUN_0043d700 @ 0043d700 ==== 
 * signature: undefined __stdcall FUN_0043d700(uint param_1)
 * body: 0043d700-0043d7aa
 */

void FUN_0043d700(uint param_1)

{
  if ((param_1 & 0x20) != 0) {
    FUN_00461040(s_Axes__004937f8);
  }
  if ((param_1 & 0x40) != 0) {
    FUN_00461040(&DAT_00493800);
  }
  if ((param_1 & 1) != 0) {
    FUN_00461040(&DAT_00493808);
  }
  if ((param_1 & 0x80) != 0) {
    FUN_00461040(&DAT_00493810);
  }
  if ((param_1 & 4) != 0) {
    FUN_00461040(s_Gain__00493818);
  }
  if ((param_1 & 2) != 0) {
    FUN_00461040(s_Period__00493820);
  }
  if ((param_1 & 8) != 0) {
    FUN_00461040(s_Trigger__00493828);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_00461040(s_Interval__00493834);
  }
  if ((param_1 & 0x100) != 0) {
    FUN_00461040(&DAT_00493840);
  }
  return;
}


