
/* ==== FUN_0042b5c0 @ 0042b5c0 ==== 
 * signature: undefined __stdcall FUN_0042b5c0(void)
 * body: 0042b5c0-0042b648
 */

void FUN_0042b5c0(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
  uVar1 = *(undefined4 *)(iVar2 + 0x20);
  if (DAT_0048dc98 == -1) {
    FUN_00407450(DAT_004d5be8,0,uVar1,0);
    iVar2 = DAT_004de6c8 + DAT_004d5be8 * 0xb0;
    DAT_0048dc98 = *(int *)(iVar2 + 0xc);
  }
  *(undefined4 *)(DAT_004a1080 + *(int *)(iVar2 + 0xc) * 0x6c) = uVar1;
  *(undefined4 *)(DAT_004d5be8 * 0xb0 + 0x38 + DAT_004de6c8) = 0;
  DAT_004d5c24 = 1;
  return;
}


