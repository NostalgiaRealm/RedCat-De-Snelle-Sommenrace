
/* ==== FUN_0042edc0 @ 0042edc0 ==== 
 * signature: int __cdecl FUN_0042edc0(char * param_1)
 * body: 0042edc0-0042ee09
 */

int __cdecl FUN_0042edc0(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (DAT_004ddd48 < 1) {
    return -1;
  }
  iVar2 = 0;
  do {
    iVar1 = FUN_0042ed80(param_1,(char *)(DAT_004ddd4c + iVar2));
    if (iVar1 != 0) {
      return iVar3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x44;
  } while (iVar3 < DAT_004ddd48);
  return -1;
}


