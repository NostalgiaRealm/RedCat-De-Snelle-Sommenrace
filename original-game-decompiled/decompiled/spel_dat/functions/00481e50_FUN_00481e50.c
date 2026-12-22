
/* ==== FUN_00481e50 @ 00481e50 ==== 
 * signature: undefined __cdecl FUN_00481e50(undefined4 param_1)
 * body: 00481e50-00481ed0
 */

void __cdecl FUN_00481e50(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    DAT_00530c8e = DAT_00530c7e;
    FUN_00483530((byte *)s_TXF_4BPP_RAMP_selected____d_004c48a0);
    return;
  case 2:
    DAT_00530c8e = DAT_00530c82;
    FUN_00483530((byte *)s_TXF_8BPP_RAMP_selected____d_004c4880);
    return;
  case 3:
    DAT_00530c8e = DAT_00530c8a;
    FUN_00483530((byte *)s_TXF_16BPP_RGB_selected____d_004c4860);
    return;
  case 4:
    DAT_00530c8e = DAT_00530c86;
    FUN_00483530((byte *)s_TXF_16BPP_ALPHA_selected____d_004c4840);
    return;
  default:
    FUN_00483730((byte *)s__s__d____Illegal_texture_format_t_004c4818);
    return;
  }
}


