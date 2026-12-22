
/* ==== FUN_00431bf0 @ 00431bf0 ==== 
 * signature: undefined4 __stdcall FUN_00431bf0(void)
 * body: 00431bf0-00431c3e
 */

undefined4 FUN_00431bf0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0046d910((int *)0x0);
  FUN_0046ccf0(uVar1);
  DAT_004da22c = FUN_0046e130(0x52080);
  iVar2 = 0;
  do {
    *(int *)(DAT_004da22c + 4 + iVar2) = DAT_004da22c + 0x54 + iVar2;
    iVar2 = iVar2 + 0x54;
  } while (iVar2 < 0x5202c);
  *(undefined4 *)(DAT_004da22c + 0x52030) = 0;
  return 1;
}


