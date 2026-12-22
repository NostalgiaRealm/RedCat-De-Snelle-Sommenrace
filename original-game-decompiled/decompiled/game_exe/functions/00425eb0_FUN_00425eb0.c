
/* ==== FUN_00425eb0 @ 00425eb0 ==== 
 * signature: undefined __stdcall FUN_00425eb0(void)
 * body: 00425eb0-00425ed7
 */

void FUN_00425eb0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_00425310(iVar2);
    iVar2 = iVar2 + 1;
    *(undefined4 *)(&DAT_004cf8a0 + iVar1 * 300) = 0;
  } while (iVar2 < 0x46);
  return;
}


