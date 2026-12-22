
/* ==== FUN_00447e80 @ 00447e80 ==== 
 * signature: undefined __stdcall FUN_00447e80(void)
 * body: 00447e80-00447f07
 */

void FUN_00447e80(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_004e0514;
  if (0 < DAT_004e0514) {
    do {
      if (*(undefined4 **)(DAT_004e0510 + iVar2 * 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(DAT_004e0510 + iVar2 * 4))(1);
        iVar1 = DAT_004e0514;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (DAT_004e051c == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    FUN_0046cd30(DAT_004e0510);
  }
  if (DAT_004e051c != 0) {
    FUN_0046cd30(DAT_004e0520);
    DAT_004e051c = 0;
  }
  FUN_00461040(s___done_deleting_T_ARRAY_00480bb4);
  return;
}


