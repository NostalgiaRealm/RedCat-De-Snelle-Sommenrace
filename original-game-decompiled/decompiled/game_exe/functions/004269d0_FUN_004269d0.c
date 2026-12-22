
/* ==== FUN_004269d0 @ 004269d0 ==== 
 * signature: undefined __cdecl FUN_004269d0(char * param_1)
 * body: 004269d0-00426d0e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004269d0(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  CHAR local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  FUN_00464330(s_game_ini_0048b590);
  FUN_004644a0(s_ETAPPE_0048b588,s_ETAPPE_0048b59c);
  FUN_00464330(param_1);
  uVar2 = FUN_004644a0(s_PROGRAM_0048b558,s_RESOLUTION_0048b5a4);
  FUN_00426170(uVar2);
  FUN_004644e0(s_PROGRAM_0048b558,&DAT_0048b5b0,local_140,0x1f);
  FUN_004261b0(local_140);
  iVar3 = FUN_004644a0(s_PROGRAM_0048b558,s_FOCUS_0048b5b8);
  FUN_00426560(iVar3);
  iVar3 = FUN_004644a0(s_MOUSE_0048b580,&DAT_0048b5c0);
  FUN_004262c0(iVar3);
  uVar2 = FUN_004644a0(s_SOUND_0048b560,s_BUFFERS_0048b5c8);
  FUN_004263a0(uVar2);
  iVar3 = FUN_004644a0(s_SOUND_0048b560,&DAT_0048b5d0);
  FUN_00426330(iVar3);
  uVar2 = FUN_004644a0(s_SOUND_0048b560,s_MUSICVOLUME_0048b5d4);
  FUN_004263e0(uVar2);
  uVar2 = FUN_004644a0(s_SOUND_0048b560,s_SFXVOLUME_0048b5e0);
  FUN_00426400(uVar2);
  FUN_004644e0(&DAT_0048b57c,s_RCSFILE_0048b5ec,local_140,0x1f);
  FUN_00426200(local_140);
  FUN_0046d850(local_120,s_etappe_d_0048b5f4);
  FUN_004644e0(s_PALET_0048b574,local_120,(LPSTR)local_100,199);
  iVar3 = FUN_00464530(local_100,(uint *)0x0);
  if (iVar3 != 2) {
    FUN_004611f0(s__load_palette_info___s__d____Inv_0048b630);
  }
  FUN_004646e0(0,local_140,0xc);
  FUN_004646e0(1,local_120,0xc);
  FUN_00426420(local_140,local_120);
  FUN_00461040(s_etappe_nummer_for_palet____d___s_0048b674);
  iVar3 = FUN_004644a0(s_PALET_0048b574,&DAT_0048b69c);
  FUN_00426480(iVar3);
  iVar3 = FUN_004644a0(s_HELPDESK_0048b568,s_DEBUGON_0048b6a4);
  FUN_004264f0(iVar3);
  DAT_0048a921 = FUN_004644a0(s_DIRECTX_0048b6b4,s_INDEX_0048b6ac);
  FUN_004644e0(s_DIRECTX_0048b6c4,&DAT_0048b6bc,&DAT_0048a935,199);
  FUN_004644e0(s_DIRECTX_0048b6d4,&DAT_0048b6cc,(LPSTR)local_100,199);
  iVar3 = -1;
  pbVar4 = local_100;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar3 != -2) {
    FUN_00464530(local_100,(uint *)0x0);
    _DAT_0048a925 = FUN_00464690(0);
    _DAT_0048a929 = FUN_00464690(1);
    _DAT_0048a92b = FUN_00464690(2);
    DAT_0048a92d = FUN_00464690(3);
    DAT_0048a92e = FUN_00464690(4);
    DAT_0048a92f = FUN_00464690(5);
    DAT_0048a930 = FUN_00464690(6);
    DAT_0048a931 = FUN_00464690(7);
    DAT_0048a932 = FUN_00464690(8);
    DAT_0048a933 = FUN_00464690(9);
    DAT_0048a934 = FUN_00464690(10);
  }
  return;
}


