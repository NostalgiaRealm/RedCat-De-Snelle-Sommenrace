
/* ==== FUN_00455420 @ 00455420 ==== 
 * signature: bool __cdecl FUN_00455420(LPCSTR param_1)
 * body: 00455420-004554ee
 */

bool __cdecl FUN_00455420(LPCSTR param_1)

{
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char local_104 [260];
  
  _strncpy(local_104,param_1,0x104);
  uVar3 = 0xffffffff;
  pcVar5 = local_104;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  while ((-1 < (int)(uVar3 - 1) && ((local_104[uVar3 - 1] == '\\' || (local_104[uVar3 - 1] == '/')))
         )) {
    local_104[uVar3 - 1] = '\0';
    uVar3 = uVar3 - 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = local_104;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  while (-1 < (int)(uVar3 - 1)) {
    cVar1 = local_104[uVar3 - 1];
    local_104[uVar3 - 1] = '\0';
    if ((cVar1 == '\\') || (uVar3 = uVar3 - 1, cVar1 == '/')) break;
  }
  uVar3 = 0xffffffff;
  pcVar5 = local_104;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  while ((-1 < (int)(uVar3 - 1) && ((local_104[uVar3 - 1] == '\\' || (local_104[uVar3 - 1] == '/')))
         )) {
    local_104[uVar3 - 1] = '\0';
    uVar3 = uVar3 - 1;
  }
  iVar4 = -1;
  pcVar5 = local_104;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  if ((iVar4 != -2) && (bVar2 = FUN_00455420(local_104), CONCAT31(extraout_var,bVar2) == 0)) {
    return bVar2;
  }
  iVar4 = FUN_004915a5(param_1);
  return (bool)('\x01' - (iVar4 != 0));
}


