
/* ==== FUN_0046f730 @ 0046f730 ==== 
 * signature: undefined __cdecl FUN_0046f730(char * param_1)
 * body: 0046f730-0046f78c
 */

void __cdecl FUN_0046f730(char *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  uVar3 = FUN_00476790((int)*param_1);
  if (uVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_0049fd2c < 2) {
        uVar3 = (byte)PTR_DAT_0049fb20[*param_1 * 2] & 4;
      }
      else {
        uVar3 = FUN_004760e0((int)*param_1,4);
      }
    } while (uVar3 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_0049fd30;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}


