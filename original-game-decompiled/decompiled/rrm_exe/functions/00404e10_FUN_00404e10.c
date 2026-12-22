
/* ==== FUN_00404e10 @ 00404e10 ==== 
 * signature: undefined __cdecl FUN_00404e10(int param_1)
 * body: 00404e10-00404f7e
 */

void __cdecl FUN_00404e10(int param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  CHAR local_700 [256];
  char local_600 [256];
  char local_500 [256];
  byte local_400 [1024];
  
  iVar2 = 0;
  FUN_00429520((uint *)"game.ini");
  FUN_004262e6((byte *)s_WriteCartColors__Player_Color____00463b04);
  iVar3 = 0;
  do {
    FUN_004262e6((byte *)s_WriteCartColors__Index_Loop___d_00463ae0);
    FUN_0044e295(local_700,0x100,&DAT_0046365c);
    FUN_004262e6((byte *)s_WriteCartColors__Read_current_da_00463ab8);
    FUN_004296d4("CharData",local_700,(LPSTR)local_400,0x400);
    FUN_004262e6((byte *)s_WriteCartColors___s__00463aa0);
    FUN_00429719(local_400,(uint *)&DAT_00463650);
    FUN_004262e6((byte *)s_WriteCartColors___d__00463a88);
    FUN_004298db(0,local_500,0x100);
    FUN_004298db(1,local_600,0x100);
    iVar1 = FUN_0042988c(this,2);
    if (iVar1 == -1) {
      FUN_004262e6((byte *)s_WriteCartColors__Add_player_colo_00463a38);
    }
    else {
      FUN_004262e6((byte *)s_WriteCartColors__Add_random_race_00463a5c);
      if (iVar2 == param_1) {
        iVar2 = iVar2 + 1;
      }
      iVar2 = iVar2 + 1;
    }
    FUN_0044e295(local_400,0x400,(byte *)s__s__s__d__d_00463a2c);
    FUN_004262e6((byte *)s_WriteCartColors__Ini_String_sett_00463a00);
    FUN_0042960e("CharData",local_700,(LPCSTR)local_400);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}


