
/* ==== FUN_00474450 @ 00474450 ==== 
 * signature: undefined __cdecl FUN_00474450(char * param_1)
 * body: 00474450-004744ac
 */

void __cdecl FUN_00474450(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_0047b4d0((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_004a73dc < 2) {
        uVar3 = (byte)PTR_DAT_004a71d0[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_0047ae20((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_004a73e0;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


