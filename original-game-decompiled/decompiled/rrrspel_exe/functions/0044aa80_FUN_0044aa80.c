
/* ==== FUN_0044aa80 @ 0044aa80 ==== 
 * signature: undefined __stdcall FUN_0044aa80(void)
 * body: 0044aa80-0044ab8d
 */

void FUN_0044aa80(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_004e7dfc = 0;
  _strncpy(&DAT_004e7e04,s_cameras_0049be94,0x19);
  _strncpy(&DAT_004e7e1d,s_c_camera_0049be88,0x19);
  if (DAT_004e7dfc != 0) {
    if ((DAT_004e7dfc == 1) &&
       (FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60), DAT_004e7df0 != 0)) {
      iVar3 = *(int *)(DAT_004e7df0 + -4);
      puVar1 = (undefined *)(DAT_004e7df0 + -4);
      iVar2 = iVar3 * 0x160 + DAT_004e7df0;
      if (-1 < iVar3 + -1) {
        do {
          iVar2 = iVar2 + -0x160;
          FUN_0044b300(iVar2);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_004717a0(puVar1);
    }
    if (DAT_004e7dfc != 0) {
      FUN_004717a0(DAT_004e7e00);
      DAT_004e7dfc = 0;
    }
    FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  }
  DAT_004e7df0 = 0;
  DAT_004e7df4 = 0;
  DAT_004e7df8 = 0;
  FUN_004659d0(s_T_ARRAY___init___16_16s___16_16s_00487c10);
  DAT_004e7e00 = (undefined *)0x0;
  DAT_004e7dfc = 0;
  FUN_004716d0(0x44ab90);
  return;
}


