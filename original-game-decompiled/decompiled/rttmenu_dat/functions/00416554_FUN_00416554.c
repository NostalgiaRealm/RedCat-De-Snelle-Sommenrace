
/* ==== FUN_00416554 @ 00416554 ==== 
 * signature: int __fastcall FUN_00416554(int * param_1)
 * body: 00416554-004165c2
 */

int __fastcall FUN_00416554(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00416314(param_1);
  if (iVar1 == -1) {
    iVar1 = -1;
  }
  else {
    FUN_00423b10((byte *)s_TabControl___user_clicked_tab_____0045edb8);
    if ((param_1[7] + 1) % param_1[8] == 0) {
      FUN_00415fb0(s_s011_wav_0045eddc);
    }
    else {
      FUN_00415fb0(s_s019_wav_0045ede8);
    }
    FUN_004165c3(param_1);
    iVar1 = param_1[7];
  }
  return iVar1;
}


