
/* ==== FUN_004044d0 @ 004044d0 ==== 
 * signature: undefined4 __cdecl FUN_004044d0(undefined4 param_1)
 * body: 004044d0-004044ef
 */

undefined4 __cdecl FUN_004044d0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00408d08 != (code *)0x0) {
    iVar1 = (*DAT_00408d08)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


