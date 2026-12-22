
/* ==== FUN_0041db90 @ 0041db90 ==== 
 * signature: undefined __cdecl FUN_0041db90(int param_1)
 * body: 0041db90-0041dc10
 */

void __cdecl FUN_0041db90(int param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar2 = *(int *)(DAT_0050ce28 + param_1 * 0xa9 + 0xc) * 0x44;
  iVar1 = *(int *)(DAT_004ab190 + 0x2c + iVar2) * 0x4b;
  if (0x7ff < iVar1) {
    iVar1 = iVar1 + -0x7ff;
  }
  *(undefined4 *)(DAT_004ab190 + 0x24 + iVar2) = 0x50;
  *(int *)(DAT_004ab190 + 0x28 + iVar2) = iVar1;
  iVar1 = DAT_004ab190 + iVar2;
  FUN_00445e10(0x4e60c0);
  lVar3 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar3;
  *(undefined4 *)(DAT_004ab190 + 0x40 + iVar2) = 0;
  return;
}


