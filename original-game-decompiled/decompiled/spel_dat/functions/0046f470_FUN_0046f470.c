
/* ==== FUN_0046f470 @ 0046f470 ==== 
 * signature: undefined __stdcall FUN_0046f470(void)
 * body: 0046f470-0046f495
 */

void FUN_0046f470(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0052c8d8;
  iVar2 = 2;
  do {
    *(undefined4 *)(puVar1 + -8) = 0;
    *(undefined4 *)(puVar1 + -4) = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0048fc21(0x46f4a0);
  return;
}


