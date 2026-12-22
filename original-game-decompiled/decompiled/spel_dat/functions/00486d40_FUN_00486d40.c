
/* ==== FUN_00486d40 @ 00486d40 ==== 
 * signature: undefined4 __cdecl FUN_00486d40(undefined4 param_1, LPCSTR param_2)
 * body: 00486d40-00486eaf
 */

undefined4 __cdecl FUN_00486d40(undefined4 param_1,LPCSTR param_2)

{
  FILE *pFVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  FILE *pFVar6;
  undefined4 local_380;
  int local_37c;
  undefined2 local_378;
  undefined2 uStack_376;
  short local_374;
  short sStack_372;
  short sStack_370;
  undefined1 uStack_33c;
  undefined1 uStack_33b;
  short sStack_33a;
  char cStack_2f8;
  undefined1 auStack_2f7 [759];
  
  if (DAT_004c4d60 != 8) {
    FUN_00483730((byte *)s__s__d____save_pcx_file____s___bi_004c6330);
  }
  sStack_33a = (short)DAT_004c4d58;
  sStack_370 = (short)DAT_004c4d5c;
  local_374 = sStack_33a + -1;
  sStack_372 = sStack_370 + -1;
  uStack_33c = 0;
  uStack_33b = 1;
  local_37c = 0x801050a;
  local_378 = 0;
  uStack_376 = 0;
  pFVar1 = (FILE *)FUN_004906d1(param_2,&DAT_004c632c);
  if (pFVar1 == (FILE *)0x0) {
    return 1000;
  }
  FUN_004905a7((char *)&local_37c,0x80,1,(int *)pFVar1);
  piVar2 = (int *)FUN_00483e70((int)param_2,&local_380);
  if (piVar2 == (int *)0x0) {
    FUN_00490551(pFVar1);
    FUN_00483730((byte *)s__s__d____Unable_to_lock_focus_fo_004c6300);
  }
  pFVar6 = pFVar1;
  FUN_00486cc0((int *)pFVar1,(int)piVar2,DAT_004c4d58,DAT_004c4d5c,local_37c);
  FUN_00483ff0((int)param_2,piVar2,pFVar6);
  puVar4 = auStack_2f7;
  iVar5 = 0x100;
  puVar3 = (undefined1 *)(DAT_00535d10 + 2);
  do {
    puVar4[-1] = puVar3[-2];
    *puVar4 = puVar3[-1];
    puVar4[1] = *puVar3;
    puVar4 = puVar4 + 3;
    iVar5 = iVar5 + -1;
    puVar3 = puVar3 + 4;
  } while (iVar5 != 0);
  FUN_004905a7((char *)((int)&local_380 + 3),1,1,(int *)pFVar1);
  FUN_004905a7(&cStack_2f8,1,0x300,(int *)pFVar1);
  FUN_00490551(pFVar1);
  return 0;
}


