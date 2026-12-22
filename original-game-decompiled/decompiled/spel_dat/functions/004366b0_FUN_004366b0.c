
/* ==== FUN_004366b0 @ 004366b0 ==== 
 * signature: int __cdecl FUN_004366b0(char * param_1)
 * body: 004366b0-004366f3
 */

int __cdecl FUN_004366b0(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_00500964) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00436680(param_1,(char *)(iVar2 + DAT_00500968));
      if (iVar1 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x44;
    } while (iVar3 < DAT_00500964);
  }
  return -1;
}


