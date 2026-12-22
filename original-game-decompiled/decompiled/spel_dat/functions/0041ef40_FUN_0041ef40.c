
/* ==== FUN_0041ef40 @ 0041ef40 ==== 
 * signature: undefined __cdecl FUN_0041ef40(int param_1)
 * body: 0041ef40-0041ef80
 */

void __cdecl FUN_0041ef40(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(DAT_005304e8 + param_1 * 0xa9 + 0xc) * 0x44 + DAT_004cdc50;
  FUN_00464af0(0x509578);
  lVar2 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar2;
  return;
}


