
/* ==== FUN_0043e6a0 @ 0043e6a0 ==== 
 * signature: undefined4 __cdecl FUN_0043e6a0(int param_1)
 * body: 0043e6a0-0043e88f
 */

undefined4 __cdecl FUN_0043e6a0(int param_1)

{
  char cVar1;
  bool bVar2;
  void *this;
  undefined *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_58 [3];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  int local_30;
  undefined1 local_24 [4];
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049da5f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar2 = FUN_0043e560((undefined1 *)(&DAT_00504928)[param_1 * 0xd0]);
  if (!bVar2) {
    FUN_00483730((byte *)s__s__d____Unsupported_path_type___004b7e38);
    ExceptionList = pcStack_8;
    return 0;
  }
  iVar7 = (&DAT_00504928)[param_1 * 0xd0];
  this = (void *)FUN_0043dc40();
  puVar3 = FUN_0043dcb0(this,iVar7);
  local_34[0] = *puVar3;
  FUN_0040b210(local_34,'\0');
  FUN_0042b7e0(local_34,puVar3,0,0xffffffff);
  local_24[0] = puVar3[0x10];
  local_4 = 0;
  FUN_0040b210(local_24,'\0');
  uVar6 = 0x43e772;
  FUN_0042b7e0(local_24,puVar3 + 0x10,0,0xffffffff);
  local_14 = *(undefined4 *)(puVar3 + 0x20);
  local_10 = *(undefined4 *)(puVar3 + 0x24);
  local_4 = 1;
  puVar4 = (undefined1 *)FUN_0043f020((int)local_34);
  uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),*puVar4);
  iVar7 = 0;
  uVar8 = 0;
  FUN_0042b7e0(&stack0xffffff84,puVar4,0,0xffffffff);
  uVar8 = FUN_00445880(&DAT_00508f90,uVar6,iVar7,uVar8);
  iVar7 = FUN_00445860(&DAT_00508f90,uVar8);
  iVar5 = FUN_00447d60(iVar7);
  iVar7 = DAT_00509728;
  (&DAT_00504c5c)[param_1 * 0xd0] = iVar5;
  *(undefined4 *)(iVar7 + 0x3c + iVar5 * 0xc4) = 1;
  local_48 = (&DAT_00504c5c)[param_1 * 0xd0];
  local_58[0] = 1;
  local_4c = 0x3f000000;
  local_44 = 0xffffffff;
  local_40 = param_1;
  local_3c = 0;
  local_38 = 0;
  FUN_0043d6f0(local_58);
  if (local_20 != 0) {
    cVar1 = *(char *)(local_20 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(local_20 + -1));
    }
    else {
      *(char *)(local_20 + -1) = cVar1 + -1;
    }
  }
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (local_30 != 0) {
    cVar1 = *(char *)(local_30 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((LPVOID)(local_30 + -1));
    }
    else {
      *(char *)(local_30 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return 1;
}


