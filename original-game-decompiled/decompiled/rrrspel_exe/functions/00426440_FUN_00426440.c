
/* ==== FUN_00426440 @ 00426440 ==== 
 * signature: undefined __stdcall FUN_00426440(void)
 * body: 00426440-00426467
 */

void FUN_00426440(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_004258a0(iVar2);
    iVar2 = iVar2 + 1;
    *(undefined4 *)(&DAT_004d6fd8 + iVar1 * 300) = 0;
  } while (iVar2 < 0x46);
  return;
}


