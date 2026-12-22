
/* ==== FUN_0040d180 @ 0040d180 ==== 
 * signature: undefined4 __cdecl FUN_0040d180(int param_1)
 * body: 0040d180-0040d291
 */

undefined4 __cdecl FUN_0040d180(int param_1)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined8 uVar6;
  
  iVar3 = *(int *)(&DAT_004ca02a + param_1 * 0xe1);
  if (iVar3 < 0) {
    return 0;
  }
  pvVar2 = (void *)FUN_0044cb20();
  iVar3 = FUN_0044cb90(pvVar2,iVar3);
  iVar4 = FUN_0044c400(iVar3);
  if (iVar4 != 1) {
    return 0;
  }
  uVar6 = FUN_00410950(extraout_ECX,extraout_EDX,*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),2);
  iVar4 = (int)uVar6;
  if (iVar4 == -1) {
    return 0;
  }
  iVar3 = FUN_0044c400(iVar3);
  pvVar2 = (void *)FUN_0044cb20();
  iVar3 = FUN_0044d2a0(pvVar2,iVar3);
  iVar5 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c + iVar4 * 0xc4),
                       *(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4));
  if (iVar3 < iVar5) {
    return 0;
  }
  if (iVar4 == DAT_005005b0) {
    iVar3 = FUN_00430d90();
    cVar1 = FUN_00431b00(iVar3);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  else {
    iVar3 = FUN_004108b0(iVar4);
    if (iVar3 == -1) {
      return 0;
    }
    if (*(int *)((int)&DAT_004c9f74 + iVar3 * 0xe1) == 0x19) {
      return 0;
    }
  }
  FUN_0040df60(param_1);
  return 1;
}


