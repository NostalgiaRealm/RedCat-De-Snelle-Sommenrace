
/* ==== FUN_00429330 @ 00429330 ==== 
 * signature: undefined __stdcall FUN_00429330(void)
 * body: 00429330-00429409
 */

void FUN_00429330(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  CHAR aCStack_32 [2];
  CHAR aCStack_30 [48];
  
  FUN_00483530((byte *)s_load_music_info_004b20a4);
  FUN_00485460(s_RASER_INI_004b20b8);
  DAT_004fffde = FUN_004855d0(s_MUSIC_004b20cc,s_COUNT_004b20c4);
  if ((DAT_004fffde < 1) || (0x1e < DAT_004fffde)) {
    FUN_00483730((byte *)s__load_music_info___s__d____Inval_004b2104);
  }
  iVar4 = 0;
  if (0 < DAT_004fffde) {
    puVar3 = &DAT_004fffe2;
    do {
      FUN_00490062(aCStack_32,&DAT_004b2138);
      FUN_00485610(s_MUSIC_004b213c,aCStack_32,aCStack_30,0xd);
      iVar2 = -1;
      pcVar5 = aCStack_30;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (iVar2 == -2) {
        FUN_00483730((byte *)s__load_music_info___s__d____No_va_004b2174);
      }
      FUN_00490062(puVar3,(byte *)s__s_wav_004b21b4);
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xe;
    } while (iVar4 < DAT_004fffde);
  }
  return;
}


