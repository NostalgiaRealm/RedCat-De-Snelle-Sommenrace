
/* ==== FUN_004132ad @ 004132ad ==== 
 * signature: undefined __cdecl FUN_004132ad(uint param_1, uint param_2, uint param_3)
 * body: 004132ad-004133c1
 */

void __cdecl FUN_004132ad(uint param_1,uint param_2,uint param_3)

{
  FUN_00423b10((byte *)s_mysnd_set_sound_state__e_d_m_d_s_0045bd44);
  if (((int)param_1 < 0) || (1 < (int)param_1)) {
    FUN_00423d00((byte *)s__s__d___mysnd_set_sound_state____0045bd98);
  }
  else {
    DAT_0045bce8 = ~-(uint)(DAT_0045bce0 != 1) & param_1;
  }
  if (((int)param_2 < 0) || (1 < (int)param_2)) {
    FUN_00423d00((byte *)s__s__d___mysnd_set_sound_state____0045be0c);
  }
  else {
    DAT_0045bcf0 = ~-(uint)(DAT_0045bce0 != 1) & param_2;
  }
  if (((int)param_3 < 0) || (1 < (int)param_3)) {
    FUN_00423d00((byte *)s__s__d___mysnd_set_sound_state____0045be90);
  }
  else {
    DAT_0045bcec = ~-(uint)(DAT_0045bce0 != 1) & param_3;
    FUN_00423b10((byte *)s_SPEECH__d_0045be54);
  }
  return;
}


