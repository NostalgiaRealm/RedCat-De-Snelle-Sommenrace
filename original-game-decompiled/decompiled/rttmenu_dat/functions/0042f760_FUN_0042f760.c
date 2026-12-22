
/* ==== FUN_0042f760 @ 0042f760 ==== 
 * signature: int __cdecl FUN_0042f760(int param_1)
 * body: 0042f760-0042f7d0
 */

int __cdecl FUN_0042f760(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_00482fd8 = 0;
    return 1;
  }
  iVar1 = DAT_00482fd8;
  if (DAT_00482fc8 == 0) {
    FUN_00423d00((byte *)s_s__d____error_attempting_to_find_00467b2c);
    iVar1 = DAT_00482fd8;
  }
  while( true ) {
    if (iVar1 == DAT_00482f78) {
      DAT_00482fd8 = 0;
      return -1;
    }
    if (*(int *)(DAT_00482f74 + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_00482fd8 = iVar1 + 1;
  return iVar1 + 0x41;
}


