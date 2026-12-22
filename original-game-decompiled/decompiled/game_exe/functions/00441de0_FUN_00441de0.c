
/* ==== FUN_00441de0 @ 00441de0 ==== 
 * signature: undefined __stdcall FUN_00441de0(void)
 * body: 00441de0-00441ef3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00441de0(void)

{
  int iVar1;
  int iVar2;
  
  DAT_004de71c = 0;
  _strncpy(&DAT_004de724,s_g_elapsed_buffer_00493ebc,0x19);
  _strncpy(&DAT_004de73d,s_float_00493eb4,0x19);
  if (DAT_004de71c != 0) {
    if (DAT_004de71c == 1) {
      FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
      FUN_0046cd30(DAT_004de710);
    }
    if (DAT_004de71c != 0) {
      FUN_0046cd30(DAT_004de720);
      DAT_004de71c = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004de710 = (undefined *)FUN_0046cf20(0x10);
  DAT_004de714 = 4;
  _DAT_004de718 = 0;
  DAT_004de720 = (undefined *)FUN_0046cf20(4);
  FUN_00461040(s_T_ARRAY___alloc___16_16s___16_16_00480bfc);
  DAT_004de71c = 1;
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined1 *)(iVar1 + (int)DAT_004de720) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  FUN_0046cec0(0x441f00);
  return;
}


