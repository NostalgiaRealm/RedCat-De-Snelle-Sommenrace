
/* ==== FUN_004187a0 @ 004187a0 ==== 
 * signature: undefined __thiscall FUN_004187a0(void * this, int param_1)
 * body: 004187a0-00418895
 */

void __thiscall FUN_004187a0(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  void *this_00;
  void *this_01;
  byte local_c8 [100];
  CHAR local_64 [100];
  
  FUN_00429520((uint *)"game.ini");
  uVar1 = FUN_0042969a(s_player_00463660,s_position_00463668);
  iVar2 = FUN_0041b110();
  FUN_0041c0e0(iVar2);
  FUN_004184e0(this,param_1,uVar1,0);
  iVar2 = 0;
  do {
    FUN_0044e2e6(local_64,&DAT_0046365c);
    FUN_004296d4(s_racers_00463654,local_64,(LPSTR)local_c8,100);
    FUN_00429719(local_c8,(uint *)&DAT_00463650);
    uVar1 = FUN_0042988c(this_00,1);
    FUN_004296d4(s_chardata_004661c8,local_64,(LPSTR)local_c8,100);
    FUN_00429719(local_c8,(uint *)&DAT_00463650);
    iVar3 = FUN_0042988c(this_01,2);
    FUN_004262e6((byte *)s_Get_Racer_Image_Code___d_00466304);
    FUN_004184e0(this,param_1,uVar1,iVar3 + 1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}


