
/* ==== FUN_0041e670 @ 0041e670 ==== 
 * signature: bool __thiscall FUN_0041e670(void * this, uint param_1, void * param_2)
 * body: 0041e670-0041e7aa
 */

bool __thiscall FUN_0041e670(void *this,uint param_1,void *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  undefined4 local_20;
  undefined1 local_1c [4];
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459c18;
  local_c = ExceptionList;
  local_1c[0] = param_2._0_1_;
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_0046731c;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  ExceptionList = &local_c;
  FUN_00401d40(local_1c,(undefined4 *)&DAT_0046731c,~uVar4 - 1);
  uVar4 = 0xffffffff;
  pcVar6 = (char *)&DAT_00476070;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  local_4 = 0;
  uVar2 = FUN_00401de0(param_2,uVar4,'\x01');
  if ((char)uVar2 != '\0') {
    puVar7 = &DAT_00476070;
    puVar8 = *(undefined4 **)((int)param_2 + 4);
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    *(uint *)((int)param_2 + 8) = uVar4;
    *(undefined1 *)(uVar4 + *(int *)((int)param_2 + 4)) = 0;
  }
  iVar3 = FUN_0041db90(this,param_1,(int)local_1c,param_2);
  bVar9 = iVar3 != 0;
  if (bVar9) {
    FUN_004262e6((byte *)s__s__d____GetParagraphPicture___r_004672ec);
    pcVar6 = *(char **)((int)param_2 + 4);
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "";
    }
    uVar2 = FUN_00425ae0(pcVar6,&local_20);
    if ((char)uVar2 == '\0') {
      bVar9 = false;
    }
  }
  if (local_18 != 0) {
    cVar1 = *(char *)(local_18 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596((LPVOID)(local_18 + -1));
    }
    else {
      *(char *)(local_18 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return bVar9;
}


