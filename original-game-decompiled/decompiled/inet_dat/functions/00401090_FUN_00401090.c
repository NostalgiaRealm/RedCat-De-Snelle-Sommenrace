
/* ==== FUN_00401090 @ 00401090 ==== 
 * signature: undefined __cdecl FUN_00401090(HWND param_1)
 * body: 00401090-0040114f
 */

void __cdecl FUN_00401090(HWND param_1)

{
  char cVar1;
  char *pcVar2;
  HANDLE hObject;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  CHAR local_104 [260];
  
  GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
  pcVar2 = _strrchr(local_104,0x5c);
  uVar3 = 0xffffffff;
  pcVar2[1] = '\0';
  pcVar6 = s_RedCat_ini_00406070;
  do {
    pcVar7 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar6 = pcVar2 + 1;
  do {
    pcVar2 = pcVar6;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar2 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar2;
  } while (cVar1 != '\0');
  pcVar6 = pcVar7 + -uVar3;
  pcVar2 = pcVar2 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar6 = local_104;
  do {
    pcVar2 = pcVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar2 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar2;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar6 = pcVar2 + -uVar3;
  pcVar2 = (char *)&DAT_00408940;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar2 = pcVar2 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar2 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
  }
  hObject = CreateFileA((LPCSTR)&DAT_00408940,0,0,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    MessageBoxA(param_1,s_RedCat_ini_not_found__00406080,s_RedCat_Internet_pagina_s_00406030,0x30);
  }
  CloseHandle(hObject);
  return;
}


