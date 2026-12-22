
/* ==== FUN_004385a0 @ 004385a0 ==== 
 * signature: HANDLE __cdecl FUN_004385a0(char * param_1)
 * body: 004385a0-00438633
 */

HANDLE __cdecl FUN_004385a0(char *param_1)

{
  char cVar1;
  HMODULE hInst;
  HANDLE pvVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  UINT type;
  int cx;
  int cy;
  UINT fuLoad;
  char local_104 [260];
  
  uVar3 = 0xffffffff;
  fuLoad = 0x40;
  pcVar5 = param_1;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  cy = 0;
  cx = 0;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = local_104;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  type = 2;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  hInst = GetModuleHandleA((LPCSTR)0x0);
  pvVar2 = LoadImageA(hInst,param_1,type,cx,cy,fuLoad);
  if (pvVar2 == (HANDLE)0x0) {
    GetLastError();
    FUN_00423d00((byte *)s__s__d____Could_not_load_cursor___00469620);
    return (HANDLE)0x0;
  }
  FUN_00423b10((byte *)s___SUCCESFULLY_LOADED__s_FROM_RES_004695f8);
  return pvVar2;
}


