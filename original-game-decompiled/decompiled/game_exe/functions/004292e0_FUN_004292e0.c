
/* ==== FUN_004292e0 @ 004292e0 ==== 
 * signature: undefined __stdcall FUN_004292e0(void)
 * body: 004292e0-004296e7
 */

void FUN_004292e0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_00461040(s_set_game_input_0048d218);
  FUN_00464330(s_GAME_INI_0048d228);
  iVar1 = FUN_004644a0(s_INPUT_0048d23c,s_DEVICE_0048d234);
  uVar2 = FUN_004644a0(s_INPUT_0048d24c,&DAT_0048d244);
  uVar3 = FUN_004644a0(s_INPUT_0048d25c,s_RIGHT_0048d254);
  uVar4 = FUN_004644a0(s_INPUT_0048d268,&DAT_0048d264);
  uVar5 = FUN_004644a0(s_INPUT_0048d278,&DAT_0048d270);
  uVar6 = FUN_004644a0(s_INPUT_0048d288,s_EXTRA1_0048d280);
  uVar7 = FUN_004644a0(s_INPUT_0048d298,s_EXTRA2_0048d290);
  uVar8 = FUN_004644a0(s_INPUT_0048d2ac,s_SENSITIVITY_0048d2a0);
  FUN_0042a060(uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,0,0,uVar8);
  FUN_0042a160(iVar1);
  if (iVar1 == 4) {
    FUN_004365e0(DAT_004d4aac);
    FUN_004354b0(0x28);
    iVar1 = FUN_0043a120(&DAT_004de5f8,3);
    if (iVar1 != 0) {
      FUN_004611f0(s__s__d__Unable_to_add_joystick_de_0048d2e4);
    }
    FUN_00439c90(&DAT_004de5f8,DAT_004de64e,0xfffffc18,1000);
    FUN_00439d50(&DAT_004de5f8,DAT_004de64e,500);
    FUN_00439e10(&DAT_004de5f8,DAT_004de64e,0);
    DAT_004d4bec = 0;
    iVar1 = FUN_0043a020(&DAT_004de5f8,DAT_004de64e);
    if (iVar1 != 0) {
      DAT_004d4bec = 1;
      DAT_004d4bac = FUN_00439ed0(&DAT_004de5f8,DAT_004de64e,s_Constant_Force_0048d320);
      DAT_004d4ba8 = FUN_00439ed0(&DAT_004de5f8,DAT_004de64e,s_Constant_Force_0048d330);
      DAT_004d4bb4 = FUN_00439ed0(&DAT_004de5f8,DAT_004de64e,s_Constant_Force_0048d340);
      DAT_004d4bb0 = FUN_00439ed0(&DAT_004de5f8,DAT_004de64e,s_Constant_Force_0048d350);
      DAT_004d4bb8 = FUN_00439ed0(&DAT_004de5f8,DAT_004de64e,s_Constant_Force_0048d360);
      if (DAT_004d4bac != (char *)0xffffffff) {
        FUN_00435da0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bac * 4),0xffffffff);
        FUN_00435fa0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bac * 4),1,0,0);
        FUN_00436290(*(void **)(DAT_004de5b0 + (int)DAT_004d4bac * 4),0);
        FUN_00435c80(*(void **)(DAT_004de5b0 + (int)DAT_004d4bac * 4));
      }
      if (DAT_004d4ba8 != (char *)0xffffffff) {
        FUN_00435da0(*(void **)(DAT_004de5b0 + (int)DAT_004d4ba8 * 4),0xffffffff);
        FUN_00435fa0(*(void **)(DAT_004de5b0 + (int)DAT_004d4ba8 * 4),0,1,0);
        FUN_00436290(*(void **)(DAT_004de5b0 + (int)DAT_004d4ba8 * 4),0);
        FUN_00435c80(*(void **)(DAT_004de5b0 + (int)DAT_004d4ba8 * 4));
      }
      if (DAT_004d4bb4 != (char *)0xffffffff) {
        FUN_00435da0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb4 * 4),500);
        FUN_00435fa0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb4 * 4),1,0,0);
        FUN_00436290(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb4 * 4),0);
        FUN_00435c80(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb4 * 4));
      }
      if (DAT_004d4bb0 != (char *)0xffffffff) {
        FUN_00435da0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb0 * 4),500);
        FUN_00435fa0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb0 * 4),0,1,0);
        FUN_00436290(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb0 * 4),0);
        FUN_00435c80(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb0 * 4));
      }
      if (DAT_004d4bb8 != (char *)0xffffffff) {
        FUN_00435da0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb8 * 4),0xffffffff);
        FUN_00435fa0(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb8 * 4),0,1,0);
        FUN_00436290(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb8 * 4),0);
        FUN_00435c80(*(void **)(DAT_004de5b0 + (int)DAT_004d4bb8 * 4));
      }
    }
  }
  return;
}


