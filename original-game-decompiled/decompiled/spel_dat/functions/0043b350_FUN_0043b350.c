
/* ==== FUN_0043b350 @ 0043b350 ==== 
 * signature: undefined4 __stdcall FUN_0043b350(void)
 * body: 0043b350-0043b398
 */

undefined4 FUN_0043b350(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00490718((int *)0x0);
  FUN_0048fc8b(uVar1);
  DAT_0050477c = _malloc(0x52080);
  iVar2 = 0;
  do {
    *(int *)(iVar2 + 4 + (int)DAT_0050477c) = iVar2 + 0x54 + (int)DAT_0050477c;
    iVar2 = iVar2 + 0x54;
  } while (iVar2 < 0x5202c);
  *(undefined4 *)((int)DAT_0050477c + 0x52030) = 0;
  return 1;
}


