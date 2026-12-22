
/* ==== FUN_0043d651 @ 0043d651 ==== 
 * signature: char * __fastcall FUN_0043d651(int param_1)
 * body: 0043d651-0043d65f
 */

char * __fastcall FUN_0043d651(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 < 0x100) {
    if (uVar1 == 0xff) {
      return s_hardware_004937a8;
    }
    switch(uVar1) {
    case 1:
      return s_constant_force_00493748;
    case 2:
      return s_ramp_force_00493758;
    case 3:
      return s_periodic_force_00493764;
    case 4:
      return s_condition_force_00493774;
    case 5:
      return s_custom_force_00493784;
    }
  }
  else if (uVar1 < 0x401) {
    if (uVar1 == 0x400) {
      return s_ff_fade_004937a0;
    }
    if (uVar1 == 0x200) {
      return s_ff_attack_00493794;
    }
  }
  else {
    if (uVar1 == 0x800) {
      return s_saturation_004937b4;
    }
    if (uVar1 == 0x1000) {
      return s_pos_neg_coefficient_004937c0;
    }
    if (uVar1 == 0x2000) {
      return s_pos_neg_saturation_004937d4;
    }
  }
  return s_unknown_effect_004937e8;
}


