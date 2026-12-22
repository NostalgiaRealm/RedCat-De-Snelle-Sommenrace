
/* ==== FUN_0041e000 @ 0041e000 ==== 
 * signature: undefined __cdecl FUN_0041e000(int param_1)
 * body: 0041e000-0041e03e
 */

void __cdecl FUN_0041e000(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(DAT_0050ce28 + param_1 * 0xa9 + 0xc) * 0x44 + DAT_004ab190;
  FUN_00445e10(0x4e60c0);
  lVar2 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar2;
  return;
}


