
/* ==== FUN_0041f930 @ 0041f930 ==== 
 * signature: undefined __stdcall FUN_0041f930(void)
 * body: 0041f930-0041fa62
 */

void FUN_0041f930(void)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_005001c6 != 0) {
    FUN_0041f7b0(DAT_004cdcc4,DAT_004cdcc8);
    if (DAT_005001d6 != 0) {
      uVar1 = FUN_0048fc95();
      if ((uVar1 & 1) != 0) {
        if (DAT_005001d6 != 2) {
          if (DAT_00530b14 != 7) {
            DAT_00530b14 = 7;
            iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x15,7);
            if (iVar2 != 0) {
              FUN_0047e280(iVar2);
              FUN_00483730((byte *)s__s__d_____BLENDING__error_settin_004adc50);
            }
          }
          FUN_00485460(s__game_ini_004adbfb + 1);
          iVar2 = FUN_004855d0(s_options_004adc10,s_FILTER_004adc08);
          if ((iVar2 == 2) && (DAT_00530b24 != 2)) {
            DAT_00530b24 = 2;
            iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x11,2);
            if (iVar2 != 0) {
              FUN_0047e280(iVar2);
              FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
            }
            iVar2 = (**(code **)(*DAT_00530acc + 0x5c))(DAT_00530acc,0x12,2);
            if (iVar2 != 0) {
              FUN_0047e280(iVar2);
              FUN_00483730((byte *)s__s__d_____FILTERING__error_setti_004adc18);
            }
          }
        }
        FUN_00438e10();
      }
    }
    DAT_004cdcd4 = 1;
  }
  return;
}


