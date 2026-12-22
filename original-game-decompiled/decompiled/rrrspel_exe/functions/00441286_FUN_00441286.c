
/* ==== FUN_00441286 @ 00441286 ==== 
 * signature: undefined __fastcall FUN_00441286(undefined4 param_1, int * param_2, ulonglong param_3)
 * body: 00441286-00441287
 */

void __fastcall FUN_00441286(undefined4 param_1,int *param_2,ulonglong param_3)

{
  char unaff_BL;
  char *unaff_EDI;
  byte in_CF;
  
  *param_2 = (*param_2 - (int)param_2) - (uint)in_CF;
  *unaff_EDI = *unaff_EDI + unaff_BL;
  if ((param_3 & 0x2000) != 0) {
    FUN_004659d0(s_Axes__0049ad48);
  }
  if ((param_3 & 0x4000) != 0) {
    FUN_004659d0(&DAT_0049ad50);
  }
  if ((param_3 & 0x100) != 0) {
    FUN_004659d0(&DAT_0049ad58);
  }
  if ((param_3 & 0x8000) != 0) {
    FUN_004659d0(&DAT_0049ad60);
  }
  if ((param_3 & 0x400) != 0) {
    FUN_004659d0(s_Gain__0049ad68);
  }
  if ((param_3 & 0x200) != 0) {
    FUN_004659d0(s_Period__0049ad70);
  }
  if ((param_3 & 0x800) != 0) {
    FUN_004659d0(s_Trigger__0049ad78);
  }
  if ((param_3 & 0x1000) != 0) {
    FUN_004659d0(s_Interval__0049ad84);
  }
  if ((param_3 & 0x10000) != 0) {
    FUN_004659d0(&DAT_0049ad90);
  }
  return;
}


