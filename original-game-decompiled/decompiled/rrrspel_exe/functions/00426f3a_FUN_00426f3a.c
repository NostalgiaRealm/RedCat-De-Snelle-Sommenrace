
/* ==== FUN_00426f3a @ 00426f3a ==== 
 * signature: undefined __fastcall FUN_00426f3a(undefined4 param_1, short param_2, char * param_3)
 * body: 00426f3a-00426f3b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00426f3a(undefined4 param_1,short param_2,char *param_3)

{
  char *pcVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int iVar4;
  char unaff_BL;
  undefined1 *unaff_ESI;
  byte *pbVar5;
  CHAR aCStack_140 [32];
  CHAR aCStack_120 [32];
  byte abStack_100 [256];
  
  *(undefined4 *)(unaff_ESI + 0x42) = *(undefined4 *)(unaff_ESI + 0x42);
  *(undefined4 *)(unaff_ESI + 0x42) = *(undefined4 *)(unaff_ESI + 0x42);
  *(undefined4 *)(unaff_ESI + 0x42) = *(undefined4 *)(unaff_ESI + 0x42);
  out(*unaff_ESI,param_2);
  out(unaff_ESI[1],param_2 + 1);
  pcVar1 = (char *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                             CONCAT11((char)((uint)in_EAX >> 8) + unaff_BL,(char)in_EAX)) +
                   -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2 + '\x02';
  FUN_00468cc0(s_game_ini_00492664);
  FUN_00468e30(s_ETAPPE_0049265c,s_ETAPPE_00492670);
  FUN_00468cc0(param_3);
  uVar3 = FUN_00468e30(s_PROGRAM_0049262c,s_RESOLUTION_00492678);
  FUN_00426700(uVar3);
  FUN_00468e70(s_PROGRAM_0049262c,&DAT_00492684,aCStack_140,0x1f);
  FUN_00426740(aCStack_140);
  iVar4 = FUN_00468e30(s_PROGRAM_0049262c,s_FOCUS_0049268c);
  FUN_00426af0(iVar4);
  iVar4 = FUN_00468e30(s_MOUSE_00492654,&DAT_00492694);
  FUN_00426850(iVar4);
  uVar3 = FUN_00468e30(s_SOUND_00492634,s_BUFFERS_0049269c);
  FUN_00426930(uVar3);
  iVar4 = FUN_00468e30(s_SOUND_00492634,&DAT_004926a4);
  FUN_004268c0(iVar4);
  uVar3 = FUN_00468e30(s_SOUND_00492634,s_MUSICVOLUME_004926a8);
  FUN_00426970(uVar3);
  uVar3 = FUN_00468e30(s_SOUND_00492634,s_SFXVOLUME_004926b4);
  FUN_00426990(uVar3);
  FUN_00468e70(&DAT_00492650,s_RCSFILE_004926c0,aCStack_140,0x1f);
  FUN_00426790(aCStack_140);
  FUN_004721c0(aCStack_120,s_etappe_d_004926c8);
  FUN_00468e70(s_PALET_00492648,aCStack_120,(LPSTR)abStack_100,199);
  iVar4 = FUN_00468ec0(abStack_100,(uint *)0x0);
  if (iVar4 != 2) {
    FUN_00465b80(s__load_palette_info___s__d____Inv_00492704);
  }
  FUN_00469070(0,aCStack_140,0xc);
  FUN_00469070(1,aCStack_120,0xc);
  FUN_004269b0(aCStack_140,aCStack_120);
  FUN_004659d0(s_etappe_nummer_for_palet____d___s_00492748);
  iVar4 = FUN_00468e30(s_PALET_00492648,&DAT_00492770);
  FUN_00426a10(iVar4);
  iVar4 = FUN_00468e30(s_HELPDESK_0049263c,s_DEBUGON_00492778);
  FUN_00426a80(iVar4);
  DAT_004919f1 = FUN_00468e30(s_DIRECTX_00492788,s_INDEX_00492780);
  FUN_00468e70(s_DIRECTX_00492798,&DAT_00492790,&DAT_00491a05,199);
  FUN_00468e70(s_DIRECTX_004927a8,&DAT_004927a0,(LPSTR)abStack_100,199);
  iVar4 = -1;
  pbVar5 = abStack_100;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar2 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar2 != 0);
  if (iVar4 != -2) {
    FUN_00468ec0(abStack_100,(uint *)0x0);
    _DAT_004919f5 = FUN_00469020(0);
    _DAT_004919f9 = FUN_00469020(1);
    _DAT_004919fb = FUN_00469020(2);
    DAT_004919fd = FUN_00469020(3);
    DAT_004919fe = FUN_00469020(4);
    DAT_004919ff = FUN_00469020(5);
    DAT_00491a00 = FUN_00469020(6);
    DAT_00491a01 = FUN_00469020(7);
    DAT_00491a02 = FUN_00469020(8);
    DAT_00491a03 = FUN_00469020(9);
    DAT_00491a04 = FUN_00469020(10);
  }
  return;
}


