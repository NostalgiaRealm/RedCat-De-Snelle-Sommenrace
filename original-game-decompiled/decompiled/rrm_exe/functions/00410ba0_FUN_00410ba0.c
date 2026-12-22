
/* ==== FUN_00410ba0 @ 00410ba0 ==== 
 * signature: undefined4 __cdecl FUN_00410ba0(void * param_1)
 * body: 00410ba0-00410c47
 */

undefined4 __cdecl FUN_00410ba0(void *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar4 = 0xffffffff;
  uVar3 = 0;
  pcVar6 = s_Rekenen_2_004655f0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  if (0xfffffffd < uVar4) {
    uVar3 = FUN_0044d5a1();
  }
  iVar2 = *(int *)((int)param_1 + 4);
  if (iVar2 == 0) {
LAB_00410bee:
    if (uVar4 == 0) {
      uVar3 = FUN_00401cf0(param_1,'\x01');
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if ((*(uint *)((int)param_1 + 0xc) < 0x20) && (uVar4 <= *(uint *)((int)param_1 + 0xc)))
    goto LAB_00410c1e;
    FUN_00401cf0(param_1,'\x01');
  }
  else {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) goto LAB_00410bee;
    if (uVar4 == 0) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      *(undefined4 *)((int)param_1 + 4) = 0;
      *(undefined4 *)((int)param_1 + 8) = 0;
      *(undefined4 *)((int)param_1 + 0xc) = 0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  FUN_00401f00(uVar4);
LAB_00410c1e:
  pcVar6 = s_Rekenen_2_004655f0;
  pcVar7 = *(char **)((int)param_1 + 4);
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
  *(uint *)((int)param_1 + 8) = uVar4;
  *(undefined1 *)(uVar4 + *(int *)((int)param_1 + 4)) = 0;
  return CONCAT31((int3)(uVar4 >> 8),1);
}


