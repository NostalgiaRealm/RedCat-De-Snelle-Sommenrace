
/* ==== FUN_004165b1 @ 004165b1 ==== 
 * signature: undefined4 __cdecl FUN_004165b1(int param_1)
 * body: 004165b1-0041660c
 */

undefined4 __cdecl FUN_004165b1(int param_1)

{
  int iVar1;
  
  if (param_1 == DAT_005005b0) {
    return DAT_004cd03c;
  }
  iVar1 = FUN_004071c0(param_1);
  if (iVar1 == -1) {
    FUN_00483730((byte *)s___s___d_Request_for_wheels_on_gr_004a9210);
  }
  return *(undefined4 *)(&DAT_004cd030 + iVar1 * 4);
}


