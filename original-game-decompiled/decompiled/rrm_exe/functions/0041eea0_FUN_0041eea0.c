
/* ==== FUN_0041eea0 @ 0041eea0 ==== 
 * signature: undefined __stdcall FUN_0041eea0(undefined4 param_1, undefined4 param_2, void * param_3)
 * body: 0041eea0-0041ef93
 */

void FUN_0041eea0(undefined4 param_1,undefined4 param_2,void *param_3)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_100 [256];
  
  pbVar3 = DAT_00477444;
  if (DAT_00477444 == (byte *)0x0) {
    pbVar3 = &DAT_0045b3e4;
  }
  FUN_0044e295(local_100,0xff,pbVar3);
  uVar4 = 0xffffffff;
  pcVar6 = local_100;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  if (0xfffffffd < uVar4) {
    FUN_0044d5a1();
  }
  iVar2 = *(int *)((int)param_3 + 4);
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      FUN_00401cf0(param_3,'\x01');
      return;
    }
    if ((*(uint *)((int)param_3 + 0xc) < 0x20) && (uVar4 <= *(uint *)((int)param_3 + 0xc)))
    goto LAB_0041ef66;
    FUN_00401cf0(param_3,'\x01');
  }
  else if (uVar4 == 0) {
    *(char *)(iVar2 + -1) = cVar1 + -1;
    *(undefined4 *)((int)param_3 + 4) = 0;
    *(undefined4 *)((int)param_3 + 8) = 0;
    *(undefined4 *)((int)param_3 + 0xc) = 0;
    return;
  }
  FUN_00401f00(uVar4);
LAB_0041ef66:
  pcVar6 = local_100;
  pcVar7 = *(char **)((int)param_3 + 4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(uint *)((int)param_3 + 8) = uVar4;
  *(undefined1 *)(uVar4 + *(int *)((int)param_3 + 4)) = 0;
  return;
}


