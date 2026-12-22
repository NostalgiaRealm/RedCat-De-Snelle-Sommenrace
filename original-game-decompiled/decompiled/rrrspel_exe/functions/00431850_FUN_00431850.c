
/* ==== FUN_00431850 @ 00431850 ==== 
 * signature: undefined __stdcall FUN_00431850(void)
 * body: 00431850-004318f5
 */

void FUN_00431850(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_00471060();
  if (DAT_004dcf08 == 0) {
    FUN_004659d0(s_Loading_texture_anims_for_16_bit_00496894);
    FUN_00432240();
  }
  else {
    FUN_004659d0(s_Loading_texture_anims_for_8_bit_m_0049686c);
    FUN_00432150();
  }
  pcVar4 = s_RACER02_PCX_00496148;
  iVar1 = *(int *)((int)&DAT_004dc334 + DAT_004dcf0c * 0x89);
  do {
    iVar2 = *(int *)(pcVar4 + 0x40);
    if (iVar2 == 3) {
      iVar2 = FUN_0044d360(pcVar4);
      *(int *)(pcVar4 + 0x44) = iVar2;
      if (iVar2 == -1) {
        FUN_00465b80(s___s___d__Texture__s_not_found__004968ec);
      }
    }
    else if ((iVar2 == iVar1) || (iVar2 == 2)) {
      uVar3 = FUN_00458dc8(&DAT_004e5e00,pcVar4);
      *(undefined4 *)(pcVar4 + 0x44) = uVar3;
    }
    pcVar4 = pcVar4 + 0x58;
  } while ((int)pcVar4 < 0x4966c8);
  return;
}


