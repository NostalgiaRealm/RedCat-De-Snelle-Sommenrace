
/* ==== FUN_00429f00 @ 00429f00 ==== 
 * signature: undefined __stdcall FUN_00429f00(void)
 * body: 00429f00-00429fd5
 */

void FUN_00429f00(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  byte local_100 [256];
  
  FUN_00483530((byte *)s_set_game_input_004b26e0);
  FUN_00485460(s_Settings_INI_004b26f0);
  iVar1 = FUN_004855d0(s_GAME_SETTINGS_004b2708,s_CONTROL_004b2700);
  FUN_00485610(s_GAME_SETTINGS_004b2720,&DAT_004b2718,(LPSTR)local_100,0x100);
  FUN_00485660(local_100,(uint *)&DAT_004b2730);
  uVar2 = FUN_004857c0(2);
  uVar3 = FUN_004857c0(3);
  uVar4 = FUN_004857c0(0);
  uVar5 = FUN_004857c0(1);
  uVar6 = FUN_004857c0(4);
  uVar7 = FUN_004857c0(5);
  uVar8 = FUN_004855d0(s_GAME_SETTINGS_004b2740,s_SENSITIVITY_004b2734);
  FUN_0042bbf0(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,0,0,uVar8);
  FUN_0042bce0(iVar1 + 1);
  return;
}


