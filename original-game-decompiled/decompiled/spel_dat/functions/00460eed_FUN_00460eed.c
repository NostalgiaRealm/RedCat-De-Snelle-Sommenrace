
/* ==== FUN_00460eed @ 00460eed ==== 
 * signature: undefined4 __stdcall FUN_00460eed(int param_1)
 * body: 00460eed-00460eef
 */

undefined4 FUN_00460eed(int param_1)

{
  int *piVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  int *piVar3;
  
  if (DAT_00509468 != 0) {
    piVar3 = &DAT_00509464;
    do {
      _Str2 = &DAT_004a054c;
      if ((char *)*piVar3 != (char *)0x0) {
        _Str2 = (char *)*piVar3;
      }
      _Str1 = *(char **)(param_1 + 4);
      if (_Str1 == (char *)0x0) {
        _Str1 = &DAT_004a054c;
      }
      iVar2 = __strcmpi(_Str1,_Str2);
      if (iVar2 == 0) {
        return 1;
      }
      piVar1 = piVar3 + 6;
      piVar3 = piVar3 + 5;
    } while (*piVar1 != 0);
  }
  return 0;
}


