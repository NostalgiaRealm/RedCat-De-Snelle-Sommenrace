
/* ==== FUN_00464760 @ 00464760 ==== 
 * signature: undefined __stdcall FUN_00464760(void)
 * body: 00464760-00464866
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00464760(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0050953c = 0;
  _strncpy(&DAT_00509544,s_g_elapsed_buffer_004c0820,0x19);
  _strncpy(&DAT_0050955d,s_float_004c0818,0x19);
  if (DAT_0050953c != 0) {
    if (DAT_0050953c == 1) {
      FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
      FUN_0048f970(DAT_00509530);
    }
    if (DAT_0050953c != 0) {
      FUN_0048f970(DAT_00509540);
      DAT_0050953c = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_00509530 = operator_new(0x10);
  DAT_00509534 = 4;
  _DAT_00509538 = 0;
  DAT_00509540 = operator_new(4);
  FUN_00483530((byte *)s_T_ARRAY___alloc___16_16s___16_16_004a6590);
  DAT_0050953c = 1;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined1 *)((int)DAT_00509540 + iVar1) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  FUN_0048fc21(0x464870);
  return;
}


