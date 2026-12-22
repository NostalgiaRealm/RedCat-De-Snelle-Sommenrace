
/* ==== FUN_00407933 @ 00407933 ==== 
 * signature: int __cdecl FUN_00407933(char * param_1)
 * body: 00407933-0040797e
 */

int __cdecl FUN_00407933(char *param_1)

{
  char *_Str2;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_0046db00 <= local_8) {
      return -1;
    }
    _Str2 = (char *)FUN_0040783d(local_8);
    iVar1 = __strcmpi(param_1,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


