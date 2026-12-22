
/* ==== FUN_004325f0 @ 004325f0 ==== 
 * signature: undefined4 __stdcall FUN_004325f0(void)
 * body: 004325f0-0043263e
 */

undefined4 FUN_004325f0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00472280((int *)0x0);
  FUN_00471760(uVar1);
  DAT_004e1b64 = FUN_00472aa0(0x52080);
  iVar2 = 0;
  do {
    *(int *)(DAT_004e1b64 + 4 + iVar2) = DAT_004e1b64 + 0x54 + iVar2;
    iVar2 = iVar2 + 0x54;
  } while (iVar2 < 0x5202c);
  *(undefined4 *)(DAT_004e1b64 + 0x52030) = 0;
  return 1;
}


