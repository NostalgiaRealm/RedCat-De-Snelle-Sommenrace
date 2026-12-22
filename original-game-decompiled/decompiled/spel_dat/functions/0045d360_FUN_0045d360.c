
/* ==== FUN_0045d360 @ 0045d360 ==== 
 * signature: undefined __cdecl FUN_0045d360(void * param_1)
 * body: 0045d360-0045d53d
 */

void __cdecl FUN_0045d360(void *param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  bool bVar8;
  
  pbVar1 = DAT_00509504;
  if (DAT_00509504 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar2 = FUN_004451c0(param_1,0,*(uint *)((int)param_1 + 8),pbVar1,DAT_00509508);
  if (uVar2 == 0) {
    FUN_0045d540();
    return;
  }
  pbVar1 = DAT_00509514;
  if (DAT_00509514 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar2 = *(uint *)((int)param_1 + 8);
  uVar4 = uVar2;
  if (DAT_00509518 <= uVar2) {
    uVar4 = DAT_00509518;
  }
  pbVar6 = *(byte **)((int)param_1 + 4);
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  pbVar5 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar5 < *pbVar1;
    bVar8 = *pbVar5 == *pbVar1;
    pbVar5 = pbVar5 + 1;
    pbVar1 = pbVar1 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (((iVar3 == 0) && (DAT_00509518 <= uVar2)) && (uVar2 == DAT_00509518)) {
    FUN_0045b630();
    return;
  }
  pbVar1 = DAT_005094e4;
  if (DAT_005094e4 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar4 = uVar2;
  if (DAT_005094e8 <= uVar2) {
    uVar4 = DAT_005094e8;
  }
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  pbVar5 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar5 < *pbVar1;
    bVar8 = *pbVar5 == *pbVar1;
    pbVar5 = pbVar5 + 1;
    pbVar1 = pbVar1 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (((iVar3 == 0) && (DAT_005094e8 <= uVar2)) && (uVar2 == DAT_005094e8)) {
    FUN_0045e520();
    return;
  }
  pbVar1 = DAT_00509524;
  if (DAT_00509524 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar4 = uVar2;
  if (DAT_00509528 <= uVar2) {
    uVar4 = DAT_00509528;
  }
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  pbVar5 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar5 < *pbVar1;
    bVar8 = *pbVar5 == *pbVar1;
    pbVar5 = pbVar5 + 1;
    pbVar1 = pbVar1 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (((iVar3 == 0) && (DAT_00509528 <= uVar2)) && (uVar2 == DAT_00509528)) {
    FUN_0045cfe0();
    return;
  }
  pbVar1 = DAT_005094d4;
  if (DAT_005094d4 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar4 = uVar2;
  if (DAT_005094d8 <= uVar2) {
    uVar4 = DAT_005094d8;
  }
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  pbVar5 = pbVar6;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar5 < *pbVar1;
    bVar8 = *pbVar5 == *pbVar1;
    pbVar5 = pbVar5 + 1;
    pbVar1 = pbVar1 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (((iVar3 == 0) && (DAT_005094d8 <= uVar2)) && (uVar2 == DAT_005094d8)) {
    FUN_0045b090();
    return;
  }
  pbVar1 = DAT_005094f4;
  if (DAT_005094f4 == (byte *)0x0) {
    pbVar1 = &DAT_004a054c;
  }
  uVar4 = uVar2;
  if (DAT_005094f8 <= uVar2) {
    uVar4 = DAT_005094f8;
  }
  bVar7 = false;
  iVar3 = 0;
  bVar8 = true;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    bVar7 = *pbVar6 < *pbVar1;
    bVar8 = *pbVar6 == *pbVar1;
    pbVar6 = pbVar6 + 1;
    pbVar1 = pbVar1 + 1;
  } while (bVar8);
  if (!bVar8) {
    iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
  }
  if (((iVar3 == 0) && (DAT_005094f8 <= uVar2)) && (uVar2 == DAT_005094f8)) {
    FUN_0045dab0();
    return;
  }
  FUN_00483730((byte *)s__s__d____Unknown_requester___s__004bea80);
  return;
}


