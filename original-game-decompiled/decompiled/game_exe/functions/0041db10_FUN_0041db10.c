
/* ==== FUN_0041db10 @ 0041db10 ==== 
 * signature: undefined __cdecl FUN_0041db10(int param_1)
 * body: 0041db10-0041db4e
 */

void __cdecl FUN_0041db10(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(DAT_005054c0 + param_1 * 0xa9 + 0xc) * 0x44 + DAT_004a3a58;
  FUN_00442180(0x4de758);
  lVar2 = __ftol();
  *(int *)(iVar1 + 0x34) = (int)lVar2;
  return;
}


