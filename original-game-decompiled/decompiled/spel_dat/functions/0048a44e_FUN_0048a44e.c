
/* ==== FUN_0048a44e @ 0048a44e ==== 
 * signature: int __stdcall FUN_0048a44e(undefined4 param_1, int param_2)
 * body: 0048a44e-0048a44f
 */

int FUN_0048a44e(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int unaff_ESI;
  undefined4 unaff_retaddr;
  
  cRama3940048 = (char)in_EAX + -1;
  iRama24b0048 = in_EAX;
  *(char *)(unaff_ESI + -0x5f) = *(char *)(unaff_ESI + -0x5f) + (char)((uint)unaff_retaddr >> 8);
  *(char *)(in_EAX + -0x6f6f6f73) = *(char *)(in_EAX + -0x6f6f6f73) + (char)unaff_retaddr;
  if (param_2 == 1) {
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


