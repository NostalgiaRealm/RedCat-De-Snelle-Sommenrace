
/* ==== FUN_0046de80 @ 0046de80 ==== 
 * signature: undefined __stdcall FUN_0046de80(void)
 * body: 0046de80-0046df05
 */

void FUN_0046de80(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = DAT_0050b51c;
  if (0 < DAT_0050b51c) {
    do {
      puVar1 = *(undefined4 **)((int)DAT_0050b518 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        iVar2 = DAT_0050b51c;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (DAT_0050b524 == 1) {
    FUN_00483530((byte *)s_T_ARRAY___deleting___16_16s___16_004a6564);
    FUN_0048f970(DAT_0050b518);
  }
  if (DAT_0050b524 != 0) {
    FUN_0048f970(DAT_0050b528);
    DAT_0050b524 = 0;
  }
  FUN_00483530((byte *)s___done_deleting_T_ARRAY_004a6548);
  return;
}


