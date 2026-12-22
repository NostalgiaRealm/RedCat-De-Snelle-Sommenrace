
/* ==== FUN_00406760 @ 00406760 ==== 
 * signature: char __cdecl FUN_00406760(int param_1)
 * body: 00406760-0040678d
 */

char __cdecl FUN_00406760(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(&DAT_004c9ff9 + param_1 * 0xe1);
  if (iVar1 == 1) {
    return 'M';
  }
  if (iVar1 == 0) {
    return 'R';
  }
  return ((iVar1 != 2) - 1U & 0xd) + 0x3f;
}


