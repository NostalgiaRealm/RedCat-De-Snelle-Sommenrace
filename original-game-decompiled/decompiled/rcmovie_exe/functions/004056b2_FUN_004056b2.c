
/* ==== FUN_004056b2 @ 004056b2 ==== 
 * signature: undefined __cdecl FUN_004056b2(char * param_1)
 * body: 004056b2-0040570d
 */

void __cdecl FUN_004056b2(char *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  if (sVar1 != 0) {
    sVar1 = _strlen(param_1);
    if (sVar1 < 0x12d) goto LAB_004056ec;
  }
  FUN_004017ca((byte *)s__set_ini_filename___s__d____file_0042eb64);
LAB_004056ec:
  _strncpy(&DAT_0043d298,param_1,299);
  DAT_0043d3c4 = 1;
  return;
}


