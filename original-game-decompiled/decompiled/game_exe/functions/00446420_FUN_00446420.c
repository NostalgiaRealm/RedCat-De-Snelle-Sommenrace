
/* ==== FUN_00446420 @ 00446420 ==== 
 * signature: undefined __stdcall FUN_00446420(void)
 * body: 00446420-0044652d
 */

void FUN_00446420(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_004e04a4 = 0;
  _strncpy(&DAT_004e04ac,s_cameras_00494924,0x19);
  _strncpy(&DAT_004e04c5,s_c_camera_00494918,0x19);
  if (DAT_004e04a4 != 0) {
    if ((DAT_004e04a4 == 1) &&
       (FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0), DAT_004e0498 != 0)) {
      iVar3 = *(int *)(DAT_004e0498 + -4);
      puVar1 = (undefined *)(DAT_004e0498 + -4);
      iVar2 = iVar3 * 0x160 + DAT_004e0498;
      if (-1 < iVar3 + -1) {
        do {
          iVar2 = iVar2 + -0x160;
          FUN_00446ca0(iVar2);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_0046cd30(puVar1);
    }
    if (DAT_004e04a4 != 0) {
      FUN_0046cd30(DAT_004e04a8);
      DAT_004e04a4 = 0;
    }
    FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  }
  DAT_004e0498 = 0;
  DAT_004e049c = 0;
  DAT_004e04a0 = 0;
  FUN_00461040(s_T_ARRAY___init___16_16s___16_16s_00480b80);
  DAT_004e04a8 = (undefined *)0x0;
  DAT_004e04a4 = 0;
  FUN_0046cec0(0x446530);
  return;
}


