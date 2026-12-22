
/* ==== FUN_0045d920 @ 0045d920 ==== 
 * signature: undefined __stdcall FUN_0045d920(void)
 * body: 0045d920-0045da75
 */

void FUN_0045d920(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  void *this;
  char *pcVar8;
  byte *pbVar9;
  undefined1 local_1d;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e6ca;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_00486eb0(0x1b);
  if (iVar3 == 0) {
    ExceptionList = local_c;
    return;
  }
  iVar3 = FUN_00486eb0(0x1b);
  while (iVar3 != 0) {
    FUN_0048ca70();
    iVar3 = FUN_00486eb0(0x1b);
  }
  uVar6 = 0xffffffff;
  pcVar8 = s_btnGame_004beb3c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar4 = FUN_0040b320(local_1c,uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar5 = (byte *)s_btnGame_004beb3c;
    pbVar9 = local_18;
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar9 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar9 = pbVar9 + 1;
    }
    local_18[uVar6] = 0;
    local_14 = uVar6;
  }
  local_4 = 0;
  iVar3 = FUN_004625a0();
  this = *(void **)(iVar3 + 0x6c);
  if (this != *(void **)(iVar3 + 0x70)) {
    do {
      pbVar5 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar5 = &DAT_004a054c;
      }
      uVar6 = FUN_004451c0(this,0,*(uint *)((int)this + 8),pbVar5,local_14);
      if (uVar6 == 0) {
        FUN_00460600(*(int **)((int)this + 0x10));
        if (local_18 == (byte *)0x0) {
          ExceptionList = local_c;
          return;
        }
        bVar2 = local_18[-1];
        if ((bVar2 != 0) && (bVar2 != 0xff)) {
          local_18[-1] = bVar2 - 1;
          ExceptionList = local_c;
          return;
        }
        FUN_0048f970(local_18 + -1);
        ExceptionList = local_c;
        return;
      }
      this = (void *)((int)this + 0x14);
    } while (this != *(void **)(iVar3 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_1d,&DAT_004a3098);
}


