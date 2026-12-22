
/* ==== FUN_0044c4c0 @ 0044c4c0 ==== 
 * signature: undefined __stdcall FUN_0044c4c0(void)
 * body: 0044c4c0-0044c547
 */

void FUN_0044c4c0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_004e7e6c;
  if (0 < DAT_004e7e6c) {
    do {
      if (*(undefined4 **)(DAT_004e7e68 + iVar2 * 4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(DAT_004e7e68 + iVar2 * 4))(1);
        iVar1 = DAT_004e7e6c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (DAT_004e7e74 == 1) {
    FUN_004659d0(s_T_ARRAY___deleting___16_16s___16_00487c60);
    FUN_004717a0(DAT_004e7e68);
  }
  if (DAT_004e7e74 != 0) {
    FUN_004717a0(DAT_004e7e78);
    DAT_004e7e74 = 0;
  }
  FUN_004659d0(s___done_deleting_T_ARRAY_00487c44);
  return;
}


