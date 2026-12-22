
/* ==== FUN_00427540 @ 00427540 ==== 
 * signature: undefined __cdecl FUN_00427540(char * param_1)
 * body: 00427540-00427829
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00427540(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  size_t unaff_ESI;
  byte *pbVar4;
  char *pcVar5;
  size_t sVar6;
  char acStack_3fc [252];
  CHAR local_300 [4];
  char acStack_2fc [252];
  byte local_200 [4];
  byte abStack_1fc [508];
  
  FUN_00485460(s_game_ini_004b08ec);
  FUN_004855d0(s_ETAPPE_004b08e4,s_ETAPPE_004b08f8);
  FUN_00485460(param_1);
  pcVar5 = s_PROGRAM_004b08b4;
  uVar2 = FUN_004855d0(s_PROGRAM_004b08b4,s_RESOLUTION_004b0900);
  FUN_00426d30(uVar2,pcVar5);
  FUN_00485610(s_PROGRAM_004b08b4,&DAT_004b090c,&stack0xfffffc00,0x1f);
  FUN_00426d80(&stack0xfffffc00);
  iVar3 = FUN_004855d0(s_PROGRAM_004b08b4,s_FOCUS_004b0914);
  FUN_00427140(iVar3);
  iVar3 = FUN_004855d0(s_MOUSE_004b08dc,&DAT_004b091c);
  FUN_00426e90(iVar3);
  pcVar5 = s_SOUND_004b08bc;
  uVar2 = FUN_004855d0(s_SOUND_004b08bc,s_BUFFERS_004b0924);
  FUN_00426f70(uVar2,pcVar5);
  iVar3 = FUN_004855d0(s_SOUND_004b08bc,&DAT_004b092c);
  FUN_00426f00(iVar3);
  uVar2 = FUN_004855d0(s_SOUND_004b08bc,s_MUSICVOLUME_004b0930);
  FUN_00426fc0(uVar2);
  uVar2 = FUN_004855d0(s_SOUND_004b08bc,s_SFXVOLUME_004b093c);
  FUN_00426fe0(uVar2);
  FUN_00485610(&DAT_004b08d8,s_RCSFILE_004b0948,&stack0xfffffc00,0xff);
  FUN_00426dd0(&stack0xfffffc00);
  FUN_0048fe9b(local_300,0xff,(byte *)s_etappe_d_004b0950);
  FUN_00485610(s_PALET_004b08d0,local_300,(LPSTR)local_200,0x1ff);
  iVar3 = FUN_00485660(local_200,(uint *)0x0);
  if (iVar3 != 2) {
    FUN_00483730((byte *)s__load_palette_info___s__d____Inv_004b098c);
  }
  sVar6 = 0;
  FUN_00485810(0,acStack_3fc,(char *)0xc,unaff_ESI);
  FUN_00485810(1,acStack_2fc,(char *)0xc,sVar6);
  FUN_00427000(acStack_3fc,acStack_2fc);
  FUN_00483530((byte *)s_etappe_nummer_for_palet____d___s_004b09d0);
  iVar3 = FUN_004855d0(s_PALET_004b08d0,&DAT_004b09f8);
  FUN_00427060(iVar3);
  iVar3 = FUN_004855d0(s_HELPDESK_004b08c4,s_DEBUGON_004b0a00);
  FUN_004270d0(iVar3);
  DAT_004afc79 = FUN_004855d0(s_DIRECTX_004b0a10,s_INDEX_004b0a08);
  FUN_00485610(s_DIRECTX_004b0a20,&DAT_004b0a18,&DAT_004afc8d,199);
  FUN_00485610(s_DIRECTX_004b0a30,&DAT_004b0a28,(LPSTR)abStack_1fc,199);
  iVar3 = -1;
  pbVar4 = abStack_1fc;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar3 != -2) {
    FUN_00485660(abStack_1fc,(uint *)0x0);
    _DAT_004afc7d = FUN_004857c0(0);
    _DAT_004afc81 = FUN_004857c0(1);
    _DAT_004afc83 = FUN_004857c0(2);
    DAT_004afc85 = FUN_004857c0(3);
    DAT_004afc86 = FUN_004857c0(4);
    DAT_004afc87 = FUN_004857c0(5);
    DAT_004afc88 = FUN_004857c0(6);
    DAT_004afc89 = FUN_004857c0(7);
    DAT_004afc8a = FUN_004857c0(8);
    DAT_004afc8b = FUN_004857c0(9);
    DAT_004afc8c = FUN_004857c0(10);
  }
  return;
}


