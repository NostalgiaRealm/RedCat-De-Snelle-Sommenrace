
/* ==== FUN_0043a120 @ 0043a120 ==== 
 * signature: undefined __stdcall FUN_0043a120(void)
 * body: 0043a120-0043a1c5
 */

void FUN_0043a120(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  FUN_0048d180();
  if (DAT_0050018a == 0) {
    FUN_00483530((byte *)s_Loading_texture_anims_for_16_bit_004b5a6c);
    FUN_0043aed0();
  }
  else {
    FUN_00483530((byte *)s_Loading_texture_anims_for_8_bit_m_004b5a44);
    FUN_0043adf0();
  }
  pcVar4 = s_s_shadow_PCX_004b5320;
  iVar1 = *(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f);
  do {
    iVar2 = *(int *)(pcVar4 + 0x40);
    if (iVar2 == 3) {
      iVar2 = FUN_0046ed10((byte *)pcVar4);
      *(int *)(pcVar4 + 0x44) = iVar2;
      if (iVar2 == -1) {
        FUN_00483730((byte *)s___s___d__Texture__s_not_found__004b5ac4);
      }
    }
    else if ((iVar2 == iVar1) || (iVar2 == 2)) {
      uVar3 = FUN_00479c60(&DAT_00508a70,pcVar4);
      *(undefined4 *)(pcVar4 + 0x44) = uVar3;
    }
    pcVar4 = pcVar4 + 0x58;
  } while ((int)pcVar4 < 0x4b58a0);
  return;
}


