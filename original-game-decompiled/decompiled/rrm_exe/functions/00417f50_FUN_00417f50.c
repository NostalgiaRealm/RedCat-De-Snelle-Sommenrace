
/* ==== FUN_00417f50 @ 00417f50 ==== 
 * signature: undefined __thiscall FUN_00417f50(void * this, int param_1)
 * body: 00417f50-00418069
 */

void __thiscall FUN_00417f50(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  void *this_00;
  void *this_01;
  int local_cc;
  byte local_c8 [100];
  CHAR local_64 [100];
  
  FUN_00429520((uint *)"game.ini");
  iVar1 = FUN_0042969a(s_player_00463660,s_position_00463668);
  iVar2 = FUN_0041b110();
  FUN_0041c0e0(iVar2);
  FUN_00417cd0(this,param_1,iVar1,0);
  if (iVar1 == 0) {
    FUN_00418070(this,param_1,0);
  }
  local_cc = 0;
  do {
    FUN_0044e2e6(local_64,&DAT_0046365c);
    FUN_00429520((uint *)"game.ini");
    FUN_004296d4(s_racers_00463654,local_64,(LPSTR)local_c8,100);
    FUN_00429719(local_c8,(uint *)&DAT_00463650);
    iVar1 = FUN_0042988c(this_00,1);
    FUN_004296d4(s_chardata_004661c8,local_64,(LPSTR)local_c8,100);
    FUN_00429719(local_c8,(uint *)&DAT_00463650);
    iVar2 = FUN_0042988c(this_01,2);
    FUN_00417cd0(this,param_1,iVar1,iVar2 + 1);
    if (iVar1 == 0) {
      FUN_00418070(this,param_1,iVar2 + 1);
    }
    local_cc = local_cc + 1;
  } while (local_cc < 3);
  return;
}


