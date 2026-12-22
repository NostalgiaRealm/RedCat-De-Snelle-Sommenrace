
/* ==== FUN_00430ea0 @ 00430ea0 ==== 
 * signature: undefined __stdcall FUN_00430ea0(void)
 * body: 00430ea0-00430f45
 */

void FUN_00430ea0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_0046c6d0();
  if (DAT_004d57d0 == 0) {
    FUN_00461040(s_Loading_texture_anims_for_16_bit_0048f7ac);
    FUN_00431840();
  }
  else {
    FUN_00461040(s_Loading_texture_anims_for_8_bit_m_0048f784);
    FUN_00431750();
  }
  pcVar4 = s_RACER02_PCX_0048f060;
  iVar1 = *(int *)((int)&DAT_004d4bfc + DAT_004d57d4 * 0x89);
  do {
    iVar2 = *(int *)(pcVar4 + 0x40);
    if (iVar2 == 3) {
      iVar2 = FUN_00448d30(pcVar4);
      *(int *)(pcVar4 + 0x44) = iVar2;
      if (iVar2 == -1) {
        FUN_004611f0(s___s___d__Texture__s_not_found__0048f804);
      }
    }
    else if ((iVar2 == iVar1) || (iVar2 == 2)) {
      uVar3 = FUN_00454434(&DAT_004de4c8,pcVar4);
      *(undefined4 *)(pcVar4 + 0x44) = uVar3;
    }
    pcVar4 = pcVar4 + 0x58;
  } while ((int)pcVar4 < 0x48f5e0);
  return;
}


