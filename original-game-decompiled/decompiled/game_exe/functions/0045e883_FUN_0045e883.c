
/* ==== FUN_0045e883 @ 0045e883 ==== 
 * signature: undefined __cdecl FUN_0045e883(undefined4 param_1)
 * body: 0045e883-0045e93d
 */

void __cdecl FUN_0045e883(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    DAT_00505c66 = DAT_00505c56;
    FUN_00461040(s_TXF_4BPP_RAMP_selected____d_0049919c);
    break;
  case 2:
    DAT_00505c66 = DAT_00505c5a;
    FUN_00461040(s_TXF_8BPP_RAMP_selected____d_004991bc);
    break;
  case 3:
    DAT_00505c66 = DAT_00505c62;
    FUN_00461040(s_TXF_16BPP_RGB_selected____d_004991dc);
    break;
  case 4:
    DAT_00505c66 = DAT_00505c5e;
    FUN_00461040(s_TXF_16BPP_ALPHA_selected____d_004991fc);
    break;
  default:
    FUN_004611f0(s__s__d____Illegal_texture_format_t_0049921c);
  }
  return;
}


