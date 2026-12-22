
/* ==== FUN_004286e0 @ 004286e0 ==== 
 * signature: undefined __stdcall FUN_004286e0(void)
 * body: 004286e0-004287c2
 */

void FUN_004286e0(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  CHAR local_36 [2];
  CHAR local_34 [52];
  
  FUN_00461040(s_load_music_info_0048cc64);
  FUN_00464330(s_RASER_INI_0048cc78);
  DAT_004d56b0 = FUN_004644a0(s_MUSIC_0048cc8c,s_COUNT_0048cc84);
  if ((DAT_004d56b0 < 1) || (0x14 < DAT_004d56b0)) {
    FUN_004611f0(s__load_music_info___s__d____Inval_0048ccc4);
  }
  iVar4 = 0;
  if (0 < DAT_004d56b0) {
    puVar3 = &DAT_004d56b4;
    do {
      FUN_0046d850(local_36,&DAT_0048ccf8);
      FUN_004644e0(s_MUSIC_0048ccfc,local_36,local_34,0xd);
      iVar2 = -1;
      pcVar5 = local_34;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        FUN_004611f0(s__load_music_info___s__d____No_va_0048cd34);
      }
      FUN_0046d850(puVar3,s__s_wav_0048cd74);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xe;
    } while (iVar4 < DAT_004d56b0);
  }
  return;
}


