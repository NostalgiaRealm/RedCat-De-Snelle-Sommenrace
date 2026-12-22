
/* ==== FUN_00444840 @ 00444840 ==== 
 * signature: undefined4 * __fastcall FUN_00444840(undefined4 * param_1)
 * body: 00444840-004448f9
 */

undefined4 * __fastcall FUN_00444840(undefined4 *param_1)

{
  param_1[4] = 0;
  _strncpy((char *)(param_1 + 6),s_m_chunks_00494758,0x19);
  _strncpy((char *)((int)param_1 + 0x31),&DAT_00494754,0x19);
  if (param_1[4] != 0) {
    if (param_1[4] == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30((undefined *)param_1[1]);
    }
    if (param_1[4] != 0) {
      FUN_0046cd30((undefined *)param_1[5]);
      param_1[4] = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x52) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x56) = 0xffffffff;
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  return param_1;
}


