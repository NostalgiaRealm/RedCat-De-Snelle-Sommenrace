
/* ==== FUN_0046c590 @ 0046c590 ==== 
 * signature: int __cdecl FUN_0046c590(int param_1)
 * body: 0046c590-0046c608
 */

int __cdecl FUN_0046c590(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    DAT_00512a74 = 0;
    return 1;
  }
  iVar1 = DAT_00512a74;
  if (DAT_00512a64 == 0) {
    FUN_00465b80(s_s__d____error_attempting_to_find_004a2ee0);
    iVar1 = DAT_00512a74;
  }
  while( true ) {
    if (iVar1 == DAT_00512a14) {
      DAT_00512a74 = 0;
      return -1;
    }
    if (*(int *)(DAT_00512a10 + 4 + iVar1 * 8) == 3) break;
    iVar1 = iVar1 + 1;
  }
  DAT_00512a74 = iVar1 + 1;
  return iVar1 + 0x41;
}


