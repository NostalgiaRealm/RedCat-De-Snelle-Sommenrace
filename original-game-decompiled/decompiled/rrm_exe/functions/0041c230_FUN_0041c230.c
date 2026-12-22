
/* ==== FUN_0041c230 @ 0041c230 ==== 
 * signature: undefined __fastcall FUN_0041c230(int param_1)
 * body: 0041c230-0041c287
 */

void __fastcall FUN_0041c230(int param_1)

{
  int iVar1;
  
  FUN_00429520((uint *)"game.ini");
  iVar1 = FUN_0042969a(s_Player_00463ed0,s_Finished_00466c3c);
  if (iVar1 == 1) {
    FUN_004262e6((byte *)s_Player_finished_game__00466c24);
    *(undefined1 *)(param_1 + 0x29) = 1;
  }
  else {
    FUN_004262e6((byte *)s_Player_has_not_finished_game__00466c04);
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  FUN_00429647(s_Player_00463ed0,s_Finished_00466c3c,0);
  return;
}


