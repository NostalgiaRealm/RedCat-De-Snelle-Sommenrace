
/* ==== FUN_00416c49 @ 00416c49 ==== 
 * signature: bool __cdecl FUN_00416c49(LPCSTR param_1)
 * body: 00416c49-00416df0
 */

bool __cdecl FUN_00416c49(LPCSTR param_1)

{
  bool bVar1;
  char cVar2;
  size_t sVar3;
  undefined3 extraout_var;
  int iVar4;
  size_t local_110;
  char local_108 [260];
  
  _strncpy(local_108,param_1,0x104);
  for (local_110 = _strlen(local_108);
      (-1 < (int)local_110 && ((local_108[local_110] == '\\' || (local_108[local_110] == '/'))));
      local_110 = local_110 - 1) {
    local_108[local_110] = '\0';
  }
  for (local_110 = _strlen(local_108); -1 < (int)local_110; local_110 = local_110 - 1) {
    cVar2 = local_108[local_110];
    local_108[local_110] = '\0';
    if ((cVar2 == '\\') || (cVar2 == '/')) break;
  }
  for (local_110 = _strlen(local_108);
      (-1 < (int)local_110 && ((local_108[local_110] == '\\' || (local_108[local_110] == '/'))));
      local_110 = local_110 - 1) {
    local_108[local_110] = '\0';
  }
  sVar3 = _strlen(local_108);
  if ((sVar3 == 0) || (bVar1 = FUN_00416c49(local_108), CONCAT31(extraout_var,bVar1) != 0)) {
    iVar4 = FUN_00440bc2(param_1);
    cVar2 = '\x01' - (iVar4 != 0);
  }
  else {
    cVar2 = '\0';
  }
  return (bool)cVar2;
}


