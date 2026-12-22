
/* ==== FUN_0041cd80 @ 0041cd80 ==== 
 * signature: int __cdecl FUN_0041cd80(char param_1)
 * body: 0041cd80-0041cd97
 */

int __cdecl FUN_0041cd80(char param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (param_1 == (&DAT_00487330)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x30);
  return -1;
}


