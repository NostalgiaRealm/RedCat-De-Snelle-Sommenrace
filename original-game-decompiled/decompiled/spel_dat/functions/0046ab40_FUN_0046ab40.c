
/* ==== FUN_0046ab40 @ 0046ab40 ==== 
 * signature: undefined4 * __fastcall FUN_0046ab40(undefined4 * param_1)
 * body: 0046ab40-0046abff
 */

undefined4 * __fastcall FUN_0046ab40(undefined4 *param_1)

{
  param_1[4] = 0;
  _strncpy((char *)(param_1 + 6),s_m_chunks_004c1648,0x19);
  _strncpy((char *)((int)param_1 + 0x31),&DAT_004c1644,0x19);
  if (param_1[4] != 0) {
    if (param_1[4] == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970((LPVOID)param_1[1]);
    }
    if (param_1[4] != 0) {
      FUN_0048f970((LPVOID)param_1[5]);
      param_1[4] = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)((int)param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4e) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x52) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x56) = 0xffffffff;
  *param_1 = 0;
  *(undefined4 *)((int)param_1 + 0x9a) = 0;
  *(undefined4 *)((int)param_1 + 0x9e) = 0;
  *(undefined4 *)((int)param_1 + 0xa2) = 0;
  return param_1;
}


