
/* ==== FUN_0046c300 @ 0046c300 ==== 
 * signature: undefined4 __cdecl FUN_0046c300(undefined4 param_1, int param_2)
 * body: 0046c300-0046c524
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_0046c300(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  undefined4 *puVar5;
  UINT local_8;
  
  if ((param_2 < 0) || (2 < param_2)) {
    FUN_004611f0(s__s__d____control_type_out_of_bou_0049d37c);
  }
  UVar2 = mixerGetNumDevs();
  if ((UVar2 == 0) || (local_8 = 0, UVar2 == 0)) {
    return 0;
  }
  do {
    MVar3 = mixerOpen((LPHMIXER)&DAT_0050b4f0,local_8,0,0,0);
    if (MVar3 == 0) {
      puVar5 = &DAT_0050b448;
      for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      DAT_0050b448 = 0xa8;
      _DAT_0050b460 = param_1;
      MVar3 = mixerGetLineInfoA(DAT_0050b4f0,(LPMIXERLINEA)&DAT_0050b448,3);
      uVar1 = DAT_0050b454;
      if (MVar3 == 0) {
        puVar5 = &DAT_0050b430;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar5 = &DAT_0050b398;
        for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_0050b434 = uVar1;
        _DAT_0050b438 = *(undefined4 *)(&DAT_0049d1e0 + param_2 * 4);
        DAT_0050b430 = 0x18;
        _DAT_0050b43c = 1;
        _DAT_0050b440 = 0x94;
        _DAT_0050b444 = &DAT_0050b398;
        MVar3 = mixerGetLineControlsA(DAT_0050b4f0,(LPMIXERLINECONTROLSA)&DAT_0050b430,2);
        if (MVar3 == 0) {
          puVar5 = &DAT_0050b380;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          DAT_0050b378 = 0;
          DAT_0050b380 = 0x18;
          DAT_0050b384 = DAT_0050b39c;
          _DAT_0050b388 = 1;
          _DAT_0050b390 = 4;
          _DAT_0050b394 = &DAT_0050b378;
          MVar3 = mixerGetControlDetailsA(DAT_0050b4f0,(LPMIXERCONTROLDETAILS)&DAT_0050b380,0);
          if (MVar3 == 0) {
            DAT_0050b4f4 = 1;
            return 1;
          }
          FUN_0046c2a0(MVar3);
          FUN_004611f0(s__s__d____error_get_mixer_control_0049d34c);
        }
      }
      else {
        FUN_0046c2a0(MVar3);
        FUN_00461040(s__s__d____error_geting_line_info___0049d324);
      }
      mixerClose((HMIXER)DAT_0050b4f0);
      DAT_0050b4f0 = (HMIXEROBJ)0x0;
    }
    else {
      FUN_0046c2a0(MVar3);
      FUN_004611f0(s__s__d____error_opening_mixer_dev_0049d2f8);
    }
    local_8 = local_8 + 1;
    if (UVar2 <= local_8) {
      return 0;
    }
  } while( true );
}


