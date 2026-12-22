
/* ==== FUN_1000cc40 @ 1000cc40 ==== 
 * signature: undefined __cdecl FUN_1000cc40(char * param_1)
 * body: 1000cc40-1000cd1f
 */

void __cdecl FUN_1000cc40(char *param_1)

{
  char cVar1;
  FILE *pFVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  byte local_320 [800];
  
  if (DAT_1002d628 == 1) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1002d610);
    if (DAT_1002d62c == 0) {
      pFVar2 = (FILE *)FUN_1000e364(s_debug_txt_1002b8b4,&DAT_1002b8c0);
      if (pFVar2 != (FILE *)0x0) {
        GetTickCount();
        FUN_1000e2f3((undefined1 *)&DAT_1002d210,0x400,(byte *)s_T__8_8lx____1002b8a4);
        uVar3 = 0xffffffff;
        do {
          pcVar6 = param_1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar6 = param_1 + 1;
          cVar1 = *param_1;
          param_1 = pcVar6;
        } while (cVar1 != '\0');
        uVar3 = ~uVar3;
        iVar4 = -1;
        pcVar8 = (char *)&DAT_1002d210;
        do {
          pcVar7 = pcVar8;
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          pcVar7 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar7;
        } while (cVar1 != '\0');
        pcVar6 = pcVar6 + -uVar3;
        pcVar8 = pcVar7 + -1;
        for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pcVar8 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar8 = pcVar8 + 1;
        }
        FUN_1000e2a3(local_320,800,(byte *)&DAT_1002d210,(undefined4 *)&stack0x00000008);
        FUN_1000e271((int *)pFVar2,local_320);
        FUN_1000e164((int *)pFVar2);
        FUN_1000e10e(pFVar2);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1002d610);
  }
  return;
}


