
/* ==== FUN_004298f0 @ 004298f0 ==== 
 * signature: undefined __stdcall FUN_004298f0(void)
 * body: 004298f0-00429cf7
 */

void FUN_004298f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_004659d0(s_set_game_input_00494300);
  FUN_00468cc0(s_GAME_INI_00494310);
  iVar1 = FUN_00468e30(s_INPUT_00494324,s_DEVICE_0049431c);
  uVar2 = FUN_00468e30(s_INPUT_00494334,&DAT_0049432c);
  uVar3 = FUN_00468e30(s_INPUT_00494344,s_RIGHT_0049433c);
  uVar4 = FUN_00468e30(s_INPUT_00494350,&DAT_0049434c);
  uVar5 = FUN_00468e30(s_INPUT_00494360,&DAT_00494358);
  uVar6 = FUN_00468e30(s_INPUT_00494370,s_EXTRA1_00494368);
  uVar7 = FUN_00468e30(s_INPUT_00494380,s_EXTRA2_00494378);
  uVar8 = FUN_00468e30(s_INPUT_00494394,s_SENSITIVITY_00494388);
  FUN_0042a6e0(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,0,0,uVar8);
  FUN_0042a7e0(iVar1);
  if (iVar1 == 4) {
    FUN_0043a180(DAT_004dc1e4);
    FUN_00439050(0x28);
    iVar1 = FUN_0043dcc0(&DAT_004e5f60,3);
    if (iVar1 != 0) {
      FUN_00465b80(s__s__d__Unable_to_add_joystick_de_004943cc);
    }
    FUN_0043d830(&DAT_004e5f60,DAT_004e5fb6,0xfffffc18,1000);
    FUN_0043d8f0(&DAT_004e5f60,DAT_004e5fb6,500);
    FUN_0043d9b0(&DAT_004e5f60,DAT_004e5fb6,0);
    DAT_004dc324 = 0;
    iVar1 = FUN_0043dbc0(&DAT_004e5f60,DAT_004e5fb6);
    if (iVar1 != 0) {
      DAT_004dc324 = 1;
      DAT_004dc2e4 = FUN_0043da70(&DAT_004e5f60,DAT_004e5fb6,s_Constant_Force_00494408);
      DAT_004dc2e0 = FUN_0043da70(&DAT_004e5f60,DAT_004e5fb6,s_Constant_Force_00494418);
      DAT_004dc2ec = FUN_0043da70(&DAT_004e5f60,DAT_004e5fb6,s_Constant_Force_00494428);
      DAT_004dc2e8 = FUN_0043da70(&DAT_004e5f60,DAT_004e5fb6,s_Constant_Force_00494438);
      DAT_004dc2f0 = FUN_0043da70(&DAT_004e5f60,DAT_004e5fb6,s_Constant_Force_00494448);
      if (DAT_004dc2e4 != (char *)0xffffffff) {
        FUN_00439940(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e4 * 4),0xffffffff);
        FUN_00439b40(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e4 * 4),1,0,0);
        FUN_00439e30(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e4 * 4),0);
        FUN_00439820(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e4 * 4));
      }
      if (DAT_004dc2e0 != (char *)0xffffffff) {
        FUN_00439940(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e0 * 4),0xffffffff);
        FUN_00439b40(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e0 * 4),0,1,0);
        FUN_00439e30(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e0 * 4),0);
        FUN_00439820(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e0 * 4));
      }
      if (DAT_004dc2ec != (char *)0xffffffff) {
        FUN_00439940(*(void **)(DAT_004e5f18 + (int)DAT_004dc2ec * 4),500);
        FUN_00439b40(*(void **)(DAT_004e5f18 + (int)DAT_004dc2ec * 4),1,0,0);
        FUN_00439e30(*(void **)(DAT_004e5f18 + (int)DAT_004dc2ec * 4),0);
        FUN_00439820(*(void **)(DAT_004e5f18 + (int)DAT_004dc2ec * 4));
      }
      if (DAT_004dc2e8 != (char *)0xffffffff) {
        FUN_00439940(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e8 * 4),500);
        FUN_00439b40(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e8 * 4),0,1,0);
        FUN_00439e30(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e8 * 4),0);
        FUN_00439820(*(void **)(DAT_004e5f18 + (int)DAT_004dc2e8 * 4));
      }
      if (DAT_004dc2f0 != (char *)0xffffffff) {
        FUN_00439940(*(void **)(DAT_004e5f18 + (int)DAT_004dc2f0 * 4),0xffffffff);
        FUN_00439b40(*(void **)(DAT_004e5f18 + (int)DAT_004dc2f0 * 4),0,1,0);
        FUN_00439e30(*(void **)(DAT_004e5f18 + (int)DAT_004dc2f0 * 4),0);
        FUN_00439820(*(void **)(DAT_004e5f18 + (int)DAT_004dc2f0 * 4));
      }
    }
  }
  return;
}


