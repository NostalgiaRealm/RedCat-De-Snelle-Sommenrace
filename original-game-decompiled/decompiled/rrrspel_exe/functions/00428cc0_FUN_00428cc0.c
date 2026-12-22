
/* ==== FUN_00428cc0 @ 00428cc0 ==== 
 * signature: undefined __stdcall FUN_00428cc0(void)
 * body: 00428cc0-00428da2
 */

void FUN_00428cc0(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  CHAR local_36 [2];
  CHAR local_34 [52];
  
  FUN_004659d0(s_load_music_info_00493d48);
  FUN_00468cc0(s_RASER_INI_00493d5c);
  DAT_004dcde8 = FUN_00468e30(s_MUSIC_00493d70,s_COUNT_00493d68);
  if ((DAT_004dcde8 < 1) || (0x14 < DAT_004dcde8)) {
    FUN_00465b80(s__load_music_info___s__d____Inval_00493da8);
  }
  iVar4 = 0;
  if (0 < DAT_004dcde8) {
    puVar3 = &DAT_004dcdec;
    do {
      FUN_004721c0(local_36,&DAT_00493ddc);
      FUN_00468e70(s_MUSIC_00493de0,local_36,local_34,0xd);
      iVar2 = -1;
      pcVar5 = local_34;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        FUN_00465b80(s__load_music_info___s__d____No_va_00493e18);
      }
      FUN_004721c0(puVar3,s__s_wav_00493e58);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xe;
    } while (iVar4 < DAT_004dcde8);
  }
  return;
}


