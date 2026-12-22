
/* ==== FUN_00401f70 @ 00401f70 ==== 
 * signature: bool __cdecl FUN_00401f70(int param_1)
 * body: 00401f70-00401f8f
 */

bool __cdecl FUN_00401f70(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004148b0(*(int *)(&DAT_004a0a30 + param_1 * 0x6c));
  return (bool)('\x01' - (iVar1 != 0));
}


