
/* ==== FUN_004269f0 @ 004269f0 ==== 
 * signature: undefined __stdcall FUN_004269f0(void)
 * body: 004269f0-00426a17
 */

void FUN_004269f0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00425f00(iVar2);
    iVar2 = iVar2 + 1;
    *(undefined4 *)(&DAT_004f9bb0 + iVar1 * 300) = 0;
  } while (iVar2 < 0x46);
  return;
}


