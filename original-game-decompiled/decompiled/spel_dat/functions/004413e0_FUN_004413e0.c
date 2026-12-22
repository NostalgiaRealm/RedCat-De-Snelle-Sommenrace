
/* ==== FUN_004413e0 @ 004413e0 ==== 
 * signature: undefined __stdcall FUN_004413e0(void)
 * body: 004413e0-00441527
 */

void FUN_004413e0(void)

{
  char cVar1;
  int iVar2;
  undefined1 **ppuVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 *local_80;
  undefined1 *puStack_7c;
  char acStack_78 [60];
  CHAR aCStack_3c [60];
  
  FUN_00485460(s_raser_ini_004b8200);
  FUN_00485610(s_3D_Anims_004b8214,s_general_004b820c,(LPSTR)&local_80,0x40);
  iVar2 = -1;
  ppuVar3 = &local_80;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *(char *)ppuVar3;
    ppuVar3 = (undefined1 **)((int)ppuVar3 + 1);
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00483730((byte *)s__s___d__Couldn_t_find_filename_f_004b8250);
  }
  uVar11 = 0xb8;
  pcVar10 = s_D__work_rcracer_program_game_pro_004b828c;
  pcVar9 = s__s__d____Game_etappe_id_before_l_004b82bc;
  puVar12 = DAT_0050018e;
  FUN_00483530((byte *)s__s__d____Game_etappe_id_before_l_004b82bc);
  ppuVar3 = &puStack_7c;
  FUN_004411f0((char *)ppuVar3);
  uVar7 = 0xc2;
  pcVar6 = s_D__work_rcracer_program_game_pro_004b82f8;
  pcVar5 = s__s__d____Game_etappe_id_after_lo_004b8328;
  puVar8 = DAT_0050018e;
  FUN_00483530((byte *)s__s__d____Game_etappe_id_after_lo_004b8328);
  pcVar4 = s_raser_ini_004b8364;
  FUN_00485460(s_raser_ini_004b8364);
  wsprintfA(aCStack_3c,&DAT_004b8370,DAT_0050018e,pcVar4,pcVar5,pcVar6,uVar7,puVar8,ppuVar3,pcVar9,
            pcVar10,uVar11,puVar12);
  FUN_00485610(s_3D_Anims_004b8374,aCStack_3c,(LPSTR)&puStack_7c,0x40);
  iVar2 = -1;
  ppuVar3 = &puStack_7c;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *(char *)ppuVar3;
    ppuVar3 = (undefined1 **)((int)ppuVar3 + 1);
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    local_80 = DAT_0050018e;
    FUN_00483730((byte *)s__s___d__Couldn_t_find_filename_f_004b83b0);
  }
  local_80 = acStack_78;
  puStack_7c = DAT_0050018e;
  FUN_00483530((byte *)s__s__d____Game_etappe_id_before_l_004b841c);
  FUN_004411f0(acStack_78);
  FUN_00483530((byte *)s__s__d____Game_etappe_id_after_lo_004b848c);
  return;
}


