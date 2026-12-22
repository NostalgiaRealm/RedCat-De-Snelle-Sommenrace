
/* ==== FUN_0040dcf0 @ 0040dcf0 ==== 
 * signature: undefined4 __cdecl FUN_0040dcf0(int param_1, int param_2)
 * body: 0040dcf0-0040de18
 */

undefined4 __cdecl FUN_0040dcf0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  void *this;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_1c [4];
  LPVOID local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d476;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar4 = FUN_0044cb20();
  FUN_0044cbb0(iVar4);
  iVar2 = param_2;
  local_1c[0] = (undefined1)param_1;
  local_18 = (LPVOID)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_4 = 0;
  iVar4 = *(int *)(param_1 * 0x984 + 0xe8 + DAT_0050b428);
  if (0 < iVar4) {
    iVar7 = param_1 * 0x984 + 0x154;
    do {
      param_1 = *(int *)(iVar7 + DAT_0050b428);
      iVar5 = FUN_0040dcc0(*(int *)(param_1 * 0x50 + 4 + DAT_0050b3e0));
      if (iVar5 == iVar2) {
        iVar5 = param_1;
        this = (void *)FUN_0044cb20();
        FUN_0044c960(this,iVar5);
        FUN_00459740(local_1c,local_14,1,&param_1);
      }
      pvVar3 = local_18;
      iVar7 = iVar7 + 4;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((local_18 != (LPVOID)0x0) && (uVar8 = (int)local_14 - (int)local_18 >> 2, uVar8 != 0)) {
      uVar6 = FUN_0048fc95();
      uVar1 = *(undefined4 *)((int)pvVar3 + (uVar6 % uVar8) * 4);
      FUN_0048f970(local_18);
      ExceptionList = local_c;
      return uVar1;
    }
  }
  FUN_0048f970(local_18);
  ExceptionList = local_c;
  return 0xffffffff;
}


