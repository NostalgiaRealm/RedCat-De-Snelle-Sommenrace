
/* ==== FUN_0046c4c0 @ 0046c4c0 ==== 
 * signature: undefined __stdcall FUN_0046c4c0(void)
 * body: 0046c4c0-0046c5c7
 */

void FUN_0046c4c0(void)

{
  LPVOID pvVar1;
  int iVar2;
  int iVar3;
  
  DAT_0050b4ac = 0;
  _strncpy(&DAT_0050b4b4,s_cameras_004c1858,0x19);
  _strncpy(&DAT_0050b4cd,s_c_camera_004c184c,0x19);
  if (DAT_0050b4ac != 0) {
    if ((DAT_0050b4ac == 1) &&
       (FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564), DAT_0050b4a0 != 0)) {
      iVar3 = *(int *)(DAT_0050b4a0 + -4);
      pvVar1 = (LPVOID)(DAT_0050b4a0 + -4);
      iVar2 = iVar3 * 0x160 + DAT_0050b4a0;
      if (-1 < iVar3 + -1) {
        do {
          iVar2 = iVar2 + -0x160;
          FUN_0046cd30(iVar2);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_0048f970(pvVar1);
    }
    if (DAT_0050b4ac != 0) {
      FUN_0048f970(DAT_0050b4b0);
      DAT_0050b4ac = 0;
    }
    FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  }
  DAT_0050b4a0 = 0;
  DAT_0050b4a4 = 0;
  DAT_0050b4a8 = 0;
  FUN_00483530((byte *)s_T_ARRAY___init___16_16s___16_16s_004a6514);
  DAT_0050b4b0 = (LPVOID)0x0;
  DAT_0050b4ac = 0;
  FUN_0048fc21(0x46c5d0);
  return;
}


