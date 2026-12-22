
/* ==== FUN_0042751e @ 0042751e ==== 
 * signature: undefined __fastcall FUN_0042751e(undefined4 param_1, int param_2, char * param_3)
 * body: 0042751e-0042751f
 */

/* WARNING: Instruction at (ram,0x00427571) overlaps instruction at (ram,0x00427570)
    */
/* WARNING: Removing unreachable block (ram,0x00427571) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042751e(undefined4 param_1,int param_2,char *param_3)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  undefined3 uVar3;
  char cVar4;
  int unaff_EBX;
  LPCSTR unaff_retaddr;
  size_t sVar5;
  size_t in_stack_00000018;
  char *pcVar6;
  
  uVar3 = (undefined3)((uint)param_1 >> 8);
  pcVar6 = (char *)(CONCAT31(uVar3,0x74) + -0x4effbd8c);
  cVar4 = (char)((uint)(param_2 + 1) >> 8);
  *pcVar6 = *pcVar6 + cVar4;
  if (*pcVar6 == '\0') {
    *(char *)(in_EAX + -0x4c) = *(char *)(in_EAX + -0x4c) + (char)((uint)param_1 >> 8);
    *(byte *)(unaff_EBX + -1) = *(byte *)(unaff_EBX + -1) | 0x74;
  }
  else {
    pcVar6 = (char *)(CONCAT31(uVar3,0xd0) + -0x6fffbd8c);
    *pcVar6 = *pcVar6 + cVar4;
    FUN_00485460(s_game_ini_004b08ec);
    FUN_004855d0(s_ETAPPE_004b08e4,s_ETAPPE_004b08f8);
    FUN_00485460(param_3);
  }
  pcVar6 = s_PROGRAM_004b08b4;
  uVar1 = FUN_004855d0(s_PROGRAM_004b08b4,unaff_retaddr);
  FUN_00426d30(uVar1,pcVar6);
  FUN_00485610(s_PROGRAM_004b08b4,&DAT_004b090c,&stack0x0000001c,0x1f);
  FUN_00426d80(&stack0x0000001c);
  iVar2 = FUN_004855d0(s_PROGRAM_004b08b4,s_FOCUS_004b0914);
  FUN_00427140(iVar2);
  iVar2 = FUN_004855d0(s_MOUSE_004b08dc,&DAT_004b091c);
  FUN_00426e90(iVar2);
  pcVar6 = s_SOUND_004b08bc;
  uVar1 = FUN_004855d0(s_SOUND_004b08bc,s_BUFFERS_004b0924);
  FUN_00426f70(uVar1,pcVar6);
  iVar2 = FUN_004855d0(s_SOUND_004b08bc,&DAT_004b092c);
  FUN_00426f00(iVar2);
  uVar1 = FUN_004855d0(s_SOUND_004b08bc,s_MUSICVOLUME_004b0930);
  FUN_00426fc0(uVar1);
  uVar1 = FUN_004855d0(s_SOUND_004b08bc,s_SFXVOLUME_004b093c);
  FUN_00426fe0(uVar1);
  FUN_00485610(&DAT_004b08d8,s_RCSFILE_004b0948,&stack0x0000001c,0xff);
  FUN_00426dd0(&stack0x0000001c);
  FUN_0048fe9b(&stack0x0000011c,0xff,(byte *)s_etappe_d_004b0950);
  FUN_00485610(s_PALET_004b08d0,&stack0x0000011c,&stack0x0000021c,0x1ff);
  iVar2 = FUN_00485660(&stack0x0000021c,(uint *)0x0);
  if (iVar2 != 2) {
    FUN_00483730((byte *)s__load_palette_info___s__d____Inv_004b098c);
  }
  sVar5 = 0;
  FUN_00485810(0,&stack0x00000020,(char *)0xc,in_stack_00000018);
  FUN_00485810(1,&stack0x00000120,(char *)0xc,sVar5);
  FUN_00427000(&stack0x00000020,&stack0x00000120);
  FUN_00483530((byte *)s_etappe_nummer_for_palet____d___s_004b09d0);
  iVar2 = FUN_004855d0(s_PALET_004b08d0,&DAT_004b09f8);
  FUN_00427060(iVar2);
  iVar2 = FUN_004855d0(s_HELPDESK_004b08c4,s_DEBUGON_004b0a00);
  FUN_004270d0(iVar2);
  DAT_004afc79 = FUN_004855d0(s_DIRECTX_004b0a10,s_INDEX_004b0a08);
  FUN_00485610(s_DIRECTX_004b0a20,&DAT_004b0a18,&DAT_004afc8d,199);
  FUN_00485610(s_DIRECTX_004b0a30,&DAT_004b0a28,&stack0x00000220,199);
  iVar2 = -1;
  pcVar6 = &stack0x00000220;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar4 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar4 != '\0');
  if (iVar2 != -2) {
    FUN_00485660(&stack0x00000220,(uint *)0x0);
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


