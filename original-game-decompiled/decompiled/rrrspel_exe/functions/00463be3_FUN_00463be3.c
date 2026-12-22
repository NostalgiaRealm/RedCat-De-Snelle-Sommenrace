
/* ==== FUN_00463be3 @ 00463be3 ==== 
 * signature: undefined __cdecl FUN_00463be3(undefined4 param_1)
 * body: 00463be3-00463c9d
 */

void __cdecl FUN_00463be3(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    DAT_0050d5de = DAT_0050d5ce;
    FUN_004659d0(s_TXF_4BPP_RAMP_selected____d_004a0c4c);
    break;
  case 2:
    DAT_0050d5de = DAT_0050d5d2;
    FUN_004659d0(s_TXF_8BPP_RAMP_selected____d_004a0c6c);
    break;
  case 3:
    DAT_0050d5de = DAT_0050d5da;
    FUN_004659d0(s_TXF_16BPP_RGB_selected____d_004a0c8c);
    break;
  case 4:
    DAT_0050d5de = DAT_0050d5d6;
    FUN_004659d0(s_TXF_16BPP_ALPHA_selected____d_004a0cac);
    break;
  default:
    FUN_00465b80(s__s__d____Illegal_texture_format_t_004a0ccc);
  }
  return;
}


