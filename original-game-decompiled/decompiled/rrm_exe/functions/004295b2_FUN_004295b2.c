
/* ==== FUN_004295b2 @ 004295b2 ==== 
 * signature: undefined __cdecl FUN_004295b2(char * param_1)
 * body: 004295b2-0042960d
 */

void __cdecl FUN_004295b2(char *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen(param_1);
    if (sVar1 < 0x12d) goto LAB_004295ec;
  }
  FUN_004265ba((byte *)s__set_ini_filename___s__d____file_0046a608);
LAB_004295ec:
  _strncpy(&DAT_0047c710,param_1,299);
  DAT_0047c83c = 1;
  return;
}


