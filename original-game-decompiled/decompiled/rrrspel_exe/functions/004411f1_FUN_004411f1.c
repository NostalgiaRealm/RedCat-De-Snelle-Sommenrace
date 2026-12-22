
/* ==== FUN_004411f1 @ 004411f1 ==== 
 * signature: char * __fastcall FUN_004411f1(int param_1)
 * body: 004411f1-004411ff
 */

char * __fastcall FUN_004411f1(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 < 0x100) {
    if (uVar1 == 0xff) {
      return s_hardware_0049acf8;
    }
    switch(uVar1) {
    case 1:
      return s_constant_force_0049ac98;
    case 2:
      return s_ramp_force_0049aca8;
    case 3:
      return s_periodic_force_0049acb4;
    case 4:
      return s_condition_force_0049acc4;
    case 5:
      return s_custom_force_0049acd4;
    }
  }
  else if (uVar1 < 0x401) {
    if (uVar1 == 0x400) {
      return s_ff_fade_0049acf0;
    }
    if (uVar1 == 0x200) {
      return s_ff_attack_0049ace4;
    }
  }
  else {
    if (uVar1 == 0x800) {
      return s_saturation_0049ad04;
    }
    if (uVar1 == 0x1000) {
      return s_pos_neg_coefficient_0049ad10;
    }
    if (uVar1 == 0x2000) {
      return s_pos_neg_saturation_0049ad24;
    }
  }
  return s_unknown_effect_0049ad38;
}


