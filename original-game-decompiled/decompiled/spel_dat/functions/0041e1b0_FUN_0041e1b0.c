
/* ==== FUN_0041e1b0 @ 0041e1b0 ==== 
 * signature: int __cdecl FUN_0041e1b0(char param_1)
 * body: 0041e1b0-0041e1c7
 */

int __cdecl FUN_0041e1b0(char param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_004abe20)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  return -1;
}


