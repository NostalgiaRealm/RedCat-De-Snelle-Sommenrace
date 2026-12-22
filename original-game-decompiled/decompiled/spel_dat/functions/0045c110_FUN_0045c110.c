
/* ==== FUN_0045c110 @ 0045c110 ==== 
 * signature: undefined __stdcall FUN_0045c110(void)
 * body: 0045c110-0045c265
 */

void FUN_0045c110(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  void *this;
  char *pcVar9;
  byte *pbVar10;
  undefined1 local_1d;
  undefined1 local_1c [4];
  byte *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e652;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_004625a0();
  iVar4 = FUN_00486eb0(0x1b);
  if (iVar4 == 0) {
    ExceptionList = local_c;
    return;
  }
  iVar4 = FUN_00486eb0(0x1b);
  while (iVar4 != 0) {
    FUN_0048ca70();
    iVar4 = FUN_00486eb0(0x1b);
  }
  uVar7 = 0xffffffff;
  pcVar9 = &DAT_004be94c;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7 - 1;
  local_18 = (byte *)0x0;
  local_14 = 0;
  local_10 = 0;
  uVar5 = FUN_0040b320(local_1c,uVar7,'\x01');
  if ((char)uVar5 != '\0') {
    pbVar6 = &DAT_004be94c;
    pbVar10 = local_18;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pbVar10 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar10 = pbVar10 + 4;
    }
    for (uVar8 = uVar7 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pbVar10 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar10 = pbVar10 + 1;
    }
    local_18[uVar7] = 0;
    local_14 = uVar7;
  }
  local_4 = 0;
  this = *(void **)(iVar3 + 0x6c);
  if (this != *(void **)(iVar3 + 0x70)) {
    do {
      pbVar6 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar6 = &DAT_004a054c;
      }
      uVar7 = FUN_004451c0(this,0,*(uint *)((int)this + 8),pbVar6,local_14);
      if (uVar7 == 0) {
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


