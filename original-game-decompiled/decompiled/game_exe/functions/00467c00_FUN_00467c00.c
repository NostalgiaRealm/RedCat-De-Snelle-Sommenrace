
/* ==== FUN_00467c00 @ 00467c00 ==== 
 * signature: int __cdecl FUN_00467c00(int param_1)
 * body: 00467c00-00467c78
 */

int __cdecl FUN_00467c00(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_0050b0fc = 0;
    return 1;
  }
  iVar1 = DAT_0050b0fc;
  if (DAT_0050b0ec == 0) {
    FUN_004611f0(s_s__d____error_attempting_to_find_0049b828);
    iVar1 = DAT_0050b0fc;
  }
  while( true ) {
    if (iVar1 == DAT_0050b09c) {
      DAT_0050b0fc = 0;
      return -1;
    }
    if (*(int *)(DAT_0050b098 + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_0050b0fc = iVar1 + 1;
  return iVar1 + 0x41;
}


