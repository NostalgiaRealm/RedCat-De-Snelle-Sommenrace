
/* ==== FUN_0048a470 @ 0048a470 ==== 
 * signature: int __cdecl FUN_0048a470(int param_1)
 * body: 0048a470-0048a4e0
 */

int __cdecl FUN_0048a470(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_00536188 = 0;
    return 1;
  }
  iVar1 = DAT_00536188;
  if (DAT_00536178 == 0) {
    FUN_00483730((byte *)s_s__d____error_attempting_to_find_004c6bdc);
    iVar1 = DAT_00536188;
  }
  while( true ) {
    if (iVar1 == DAT_00536128) {
      DAT_00536188 = 0;
      return -1;
    }
    if (*(int *)(DAT_00536124 + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_00536188 = iVar1 + 1;
  return iVar1 + 0x41;
}


