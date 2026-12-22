
/* ==== FUN_0040680b @ 0040680b ==== 
 * signature: bool __cdecl FUN_0040680b(int param_1)
 * body: 0040680b-0040682c
 */

bool __cdecl FUN_0040680b(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0043de00(*(int *)(&DAT_00471dc5 + param_1 * 0x4d));
  return (bool)('\x01' - (iVar1 != 1));
}


