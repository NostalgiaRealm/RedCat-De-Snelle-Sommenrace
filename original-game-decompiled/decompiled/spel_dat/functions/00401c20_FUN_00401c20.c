
/* ==== FUN_00401c20 @ 00401c20 ==== 
 * signature: bool __cdecl FUN_00401c20(int param_1)
 * body: 00401c20-00401c3f
 */

bool __cdecl FUN_00401c20(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004151f0(*(int *)(&DAT_004c9f78 + param_1 * 0xe1));
  return (bool)('\x01' - (iVar1 != 0));
}


