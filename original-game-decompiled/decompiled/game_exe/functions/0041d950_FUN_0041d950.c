
/* ==== FUN_0041d950 @ 0041d950 ==== 
 * signature: undefined4 __cdecl FUN_0041d950(int param_1)
 * body: 0041d950-0041d99a
 */

undefined4 __cdecl FUN_0041d950(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0044d87e(param_1);
  piVar1 = (int *)(*(int *)(DAT_005054c0 + param_1 * 0xa9 + 0xc) * 0x44 + 0x34 + DAT_004a3a58);
  iVar2 = *piVar1 + -1;
  *piVar1 = iVar2;
  if (iVar2 == 0) {
    FUN_0041d600(param_1);
  }
  return 1;
}


