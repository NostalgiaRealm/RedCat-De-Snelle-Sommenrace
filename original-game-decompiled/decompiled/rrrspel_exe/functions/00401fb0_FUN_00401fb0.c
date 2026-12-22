
/* ==== FUN_00401fb0 @ 00401fb0 ==== 
 * signature: bool __cdecl FUN_00401fb0(int param_1)
 * body: 00401fb0-00401fcf
 */

bool __cdecl FUN_00401fb0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00414be0(*(int *)(&DAT_004a8170 + param_1 * 0x6c));
  return (bool)('\x01' - (iVar1 != 0));
}


