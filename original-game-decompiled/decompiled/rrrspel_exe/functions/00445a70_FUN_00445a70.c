
/* ==== FUN_00445a70 @ 00445a70 ==== 
 * signature: undefined __stdcall FUN_00445a70(void)
 * body: 00445a70-00445b83
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00445a70(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004e6084 = 0;
  _strncpy(&DAT_004e608c,s_g_elapsed_buffer_0049b40c,0x19);
  _strncpy(&DAT_004e60a5,s_float_0049b404,0x19);
  if (DAT_004e6084 != 0) {
    if (DAT_004e6084 == 1) {
      FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
      FUN_004717a0(DAT_004e6078);
    }
    if (DAT_004e6084 != 0) {
      FUN_004717a0(DAT_004e6088);
      DAT_004e6084 = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e6078 = (undefined *)FUN_004718b0(0x10);
  DAT_004e607c = 4;
  _DAT_004e6080 = 0;
  DAT_004e6088 = (undefined *)FUN_004718b0(4);
  FUN_004659d0(s_T_ARRAY___alloc___16_16s___16_16_00487c8c);
  DAT_004e6084 = 1;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined1 *)(iVar1 + (int)DAT_004e6088) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  FUN_004716d0(0x445b90);
  return;
}


