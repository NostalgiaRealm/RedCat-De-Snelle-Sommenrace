
/* ==== FUN_10016681 @ 10016681 ==== 
 * signature: undefined4 __stdcall FUN_10016681(void)
 * body: 10016681-100166c2
 */

undefined4 FUN_10016681(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
  iVar2 = FUN_10019ba4();
  if ((*(char *)(iVar2 + 0x14) != '\0') && (*(HHOOK *)(iVar1 + 0x2c) != (HHOOK)0x0)) {
    UnhookWindowsHookEx(*(HHOOK *)(iVar1 + 0x2c));
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  if (*(int *)(iVar1 + 0x14) != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    return 0;
  }
  return 1;
}


