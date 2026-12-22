
/* ==== FUN_0043d8e0 @ 0043d8e0 ==== 
 * signature: undefined __cdecl FUN_0043d8e0(char * param_1)
 * body: 0043d8e0-0043d9b5
 */

void __cdecl FUN_0043d8e0(char *param_1)

{
  char cVar1;
  byte bVar2;
  FILE *pFVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte *pbVar9;
  byte local_400 [1024];
  
  if (DAT_00483368 != '\0') {
    if (DAT_00483348 == '\0') {
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00483350);
      DAT_00483348 = '\x01';
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00483350);
    GetTickCount();
    FUN_0043fed5(local_400,0x400,(byte *)s_T__8_8lx____0046a5b0);
    uVar4 = 0xffffffff;
    do {
      pcVar8 = param_1;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar8 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar8;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    pbVar7 = local_400;
    do {
      pbVar9 = pbVar7;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pbVar9 = pbVar7 + 1;
      bVar2 = *pbVar7;
      pbVar7 = pbVar9;
    } while (bVar2 != 0);
    pbVar7 = (byte *)(pcVar8 + -uVar4);
    pbVar9 = pbVar9 + -1;
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar7;
      pbVar7 = pbVar7 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pbVar9 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar9 = pbVar9 + 1;
    }
    pFVar3 = (FILE *)FUN_004409f3(s_debug_txt_00463e3c,&DAT_0046a5ac);
    if (pFVar3 != (FILE *)0x0) {
      FUN_00441669((int *)pFVar3,local_400,(undefined4 *)&stack0x00000008);
      FUN_0044155c((int *)pFVar3);
      FUN_00440873(pFVar3);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00483350);
  }
  return;
}


