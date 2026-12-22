
/* ==== FUN_00470c90 @ 00470c90 ==== 
 * signature: undefined4 __cdecl FUN_00470c90(undefined4 param_1, int param_2)
 * body: 00470c90-00470eb4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_00470c90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  UINT UVar2;
  MMRESULT MVar3;
  int iVar4;
  undefined4 *puVar5;
  UINT local_8;
  
  if ((param_2 < 0) || (2 < param_2)) {
    FUN_00465b80(s__s__d____control_type_out_of_bou_004a4a34);
  }
  UVar2 = mixerGetNumDevs();
  if ((UVar2 == 0) || (local_8 = 0, UVar2 == 0)) {
    return 0;
  }
  do {
    MVar3 = mixerOpen((LPHMIXER)&DAT_00512e68,local_8,0,0,0);
    if (MVar3 == 0) {
      puVar5 = &DAT_00512dc0;
      for (iVar4 = 0x2a; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      DAT_00512dc0 = 0xa8;
      _DAT_00512dd8 = param_1;
      MVar3 = mixerGetLineInfoA(DAT_00512e68,(LPMIXERLINEA)&DAT_00512dc0,3);
      uVar1 = DAT_00512dcc;
      if (MVar3 == 0) {
        puVar5 = &DAT_00512da8;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        puVar5 = &DAT_00512d10;
        for (iVar4 = 0x25; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        DAT_00512dac = uVar1;
        _DAT_00512db0 = *(undefined4 *)(&DAT_004a4898 + param_2 * 4);
        DAT_00512da8 = 0x18;
        _DAT_00512db4 = 1;
        _DAT_00512db8 = 0x94;
        _DAT_00512dbc = &DAT_00512d10;
        MVar3 = mixerGetLineControlsA(DAT_00512e68,(LPMIXERLINECONTROLSA)&DAT_00512da8,2);
        if (MVar3 == 0) {
          puVar5 = &DAT_00512cf8;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          DAT_00512cf0 = 0;
          DAT_00512cf8 = 0x18;
          DAT_00512cfc = DAT_00512d14;
          _DAT_00512d00 = 1;
          _DAT_00512d08 = 4;
          _DAT_00512d0c = &DAT_00512cf0;
          MVar3 = mixerGetControlDetailsA(DAT_00512e68,(LPMIXERCONTROLDETAILS)&DAT_00512cf8,0);
          if (MVar3 == 0) {
            DAT_00512e6c = 1;
            return 1;
          }
          FUN_00470c30(MVar3);
          FUN_00465b80(s__s__d____error_get_mixer_control_004a4a04);
        }
      }
      else {
        FUN_00470c30(MVar3);
        FUN_004659d0(s__s__d____error_geting_line_info___004a49dc);
      }
      mixerClose((HMIXER)DAT_00512e68);
      DAT_00512e68 = (HMIXEROBJ)0x0;
    }
    else {
      FUN_00470c30(MVar3);
      FUN_00465b80(s__s__d____error_opening_mixer_dev_004a49b0);
    }
    local_8 = local_8 + 1;
    if (UVar2 <= local_8) {
      return 0;
    }
  } while( true );
}


