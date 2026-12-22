
/* ==== FUN_004037cd @ 004037cd ==== 
 * signature: undefined __stdcall FUN_004037cd(void)
 * body: 004037cd-004038ed
 */

void FUN_004037cd(void)

{
  uint uVar1;
  undefined *this;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = DAT_00472088;
  FUN_00423b10((byte *)s__s__d____Switching_to_next_game_d_00454218);
  FUN_00407a2c();
  FUN_00423b10((byte *)s__s__d____Done_switching_to_next_g_00454274);
  if (DAT_00472088 == iVar2) {
    FUN_00423b10((byte *)s__s__d____Next_game_is_current_ga_004543f4);
  }
  else {
    FUN_00423b10((byte *)s__s__d____Checking_for_new_html_t_004542d4);
    uVar1 = FUN_0043e200();
    if ((uVar1 & 0xff) == 0) {
      FUN_00423b10((byte *)s__s__d____Setting_next_game_norma_00454398);
      FUN_00418c9a(DAT_00472088,0,0);
      if (DAT_0046c320 == 0) {
        uVar4 = 0;
        iVar2 = 0;
        uVar3 = FUN_00418ac0();
        FUN_00418c9a(uVar3,iVar2,uVar4);
        FUN_004037c3();
      }
      else {
        FUN_00403788(DAT_00472088 != iVar2);
      }
    }
    else {
      FUN_00423b10((byte *)s__s__d____Setting_next_state_to_H_00454338);
      uVar3 = 2;
      this = FUN_00412917();
      FUN_0041295a(this,uVar3);
    }
  }
  return;
}


