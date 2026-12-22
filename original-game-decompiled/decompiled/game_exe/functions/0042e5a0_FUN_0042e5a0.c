
/* ==== FUN_0042e5a0 @ 0042e5a0 ==== 
 * signature: int __cdecl FUN_0042e5a0(char * param_1)
 * body: 0042e5a0-0042e5e9
 */

int __cdecl FUN_0042e5a0(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004d6610 < 1) {
    return -1;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0042e560(param_1,(char *)(DAT_004d6614 + iVar2));
    if (iVar1 != 0) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x44;
  } while (iVar3 < DAT_004d6610);
  return -1;
}


