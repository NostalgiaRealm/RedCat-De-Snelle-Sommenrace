
/* ==== FUN_00426f60 @ 00426f60 ==== 
 * signature: undefined __cdecl FUN_00426f60(char * param_1)
 * body: 00426f60-0042729e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00426f60(char *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  CHAR local_140 [32];
  CHAR local_120 [32];
  byte local_100 [256];
  
  FUN_00468cc0(s_game_ini_00492664);
  FUN_00468e30(s_ETAPPE_0049265c,s_ETAPPE_00492670);
  FUN_00468cc0(param_1);
  uVar2 = FUN_00468e30(s_PROGRAM_0049262c,s_RESOLUTION_00492678);
  FUN_00426700(uVar2);
  FUN_00468e70(s_PROGRAM_0049262c,&DAT_00492684,local_140,0x1f);
  FUN_00426740(local_140);
  iVar3 = FUN_00468e30(s_PROGRAM_0049262c,s_FOCUS_0049268c);
  FUN_00426af0(iVar3);
  iVar3 = FUN_00468e30(s_MOUSE_00492654,&DAT_00492694);
  FUN_00426850(iVar3);
  uVar2 = FUN_00468e30(s_SOUND_00492634,s_BUFFERS_0049269c);
  FUN_00426930(uVar2);
  iVar3 = FUN_00468e30(s_SOUND_00492634,&DAT_004926a4);
  FUN_004268c0(iVar3);
  uVar2 = FUN_00468e30(s_SOUND_00492634,s_MUSICVOLUME_004926a8);
  FUN_00426970(uVar2);
  uVar2 = FUN_00468e30(s_SOUND_00492634,s_SFXVOLUME_004926b4);
  FUN_00426990(uVar2);
  FUN_00468e70(&DAT_00492650,s_RCSFILE_004926c0,local_140,0x1f);
  FUN_00426790(local_140);
  FUN_004721c0(local_120,s_etappe_d_004926c8);
  FUN_00468e70(s_PALET_00492648,local_120,(LPSTR)local_100,199);
  iVar3 = FUN_00468ec0(local_100,(uint *)0x0);
  if (iVar3 != 2) {
    FUN_00465b80(s__load_palette_info___s__d____Inv_00492704);
  }
  FUN_00469070(0,local_140,0xc);
  FUN_00469070(1,local_120,0xc);
  FUN_004269b0(local_140,local_120);
  FUN_004659d0(s_etappe_nummer_for_palet____d___s_00492748);
  iVar3 = FUN_00468e30(s_PALET_00492648,&DAT_00492770);
  FUN_00426a10(iVar3);
  iVar3 = FUN_00468e30(s_HELPDESK_0049263c,s_DEBUGON_00492778);
  FUN_00426a80(iVar3);
  DAT_004919f1 = FUN_00468e30(s_DIRECTX_00492788,s_INDEX_00492780);
  FUN_00468e70(s_DIRECTX_00492798,&DAT_00492790,&DAT_00491a05,199);
  FUN_00468e70(s_DIRECTX_004927a8,&DAT_004927a0,(LPSTR)local_100,199);
  iVar3 = -1;
  pbVar4 = local_100;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + 1;
  } while (bVar1 != 0);
  if (iVar3 != -2) {
    FUN_00468ec0(local_100,(uint *)0x0);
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


