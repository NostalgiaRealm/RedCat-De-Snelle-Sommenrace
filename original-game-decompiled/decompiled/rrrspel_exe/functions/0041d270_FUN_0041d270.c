
/* ==== FUN_0041d270 @ 0041d270 ==== 
 * signature: int __cdecl FUN_0041d270(char param_1)
 * body: 0041d270-0041d287
 */

int __cdecl FUN_0041d270(char param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_0048e400)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  return -1;
}


