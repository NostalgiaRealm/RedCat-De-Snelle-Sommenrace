
/* ==== FUN_0045b410 @ 0045b410 ==== 
 * signature: undefined __stdcall FUN_0045b410(void)
 * body: 0045b410-0045b5f9
 */

void FUN_0045b410(void)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  void *pvVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined4 uStack_30;
  byte *pbStack_2c;
  uint uStack_28;
  int local_1c;
  byte *local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049e5dc;
  pvStack_c = ExceptionList;
  local_1c = CONCAT31(local_1c._1_3_,uStack_30._3_1_);
  uVar5 = 0xffffffff;
  pcVar8 = &DAT_004be8ec;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_18 = (byte *)0x0;
  local_14 = (void *)0x0;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_0040b260(&local_1c,(undefined4 *)&DAT_004be8ec,~uVar5 - 1);
  local_4 = 0;
  iVar2 = FUN_004625a0();
  pvVar7 = *(void **)(iVar2 + 0x6c);
  if (pvVar7 != *(void **)(iVar2 + 0x70)) {
    do {
      pbVar3 = local_18;
      if (local_18 == (byte *)0x0) {
        pbVar3 = &DAT_004a054c;
      }
      uVar5 = FUN_004451c0(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar3,(uint)local_14);
      if (uVar5 == 0) {
        (**(code **)(**(int **)((int)pvVar7 + 0x10) + 0x14))(0);
        pcStack_8 = (code *)0xffffffff;
        if (local_1c != 0) {
          cVar1 = *(char *)(local_1c + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970((char *)(local_1c + -1));
          }
          else {
            *(char *)(local_1c + -1) = cVar1 + -1;
          }
        }
        uStack_30 = CONCAT31(uStack_30._1_3_,(char)((uint)unaff_EBX >> 0x18));
        FUN_0040b210(&uStack_30,'\0');
        uVar5 = 0xffffffff;
        pcVar8 = (char *)&DAT_004be8f4;
        goto code_r0x0045b510;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_30 + 3,&DAT_004a3098);
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0045b510:
    if (uVar5 == 0) break;
  }
  uVar5 = ~uVar5 - 1;
  uVar4 = FUN_0040b320(&uStack_30,uVar5,'\x01');
  if ((char)uVar4 != '\0') {
    pbVar3 = (byte *)&DAT_004be8f4;
    pbVar9 = pbStack_2c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar3;
      pbVar3 = pbVar3 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar3;
      pbVar3 = pbVar3 + 1;
      pbVar9 = pbVar9 + 1;
    }
    pbStack_2c[uVar5] = 0;
    uStack_28 = uVar5;
  }
  pcStack_8 = (code *)0x1;
  iVar2 = FUN_004625a0();
  pvVar7 = *(void **)(iVar2 + 0x6c);
  if (pvVar7 != *(void **)(iVar2 + 0x70)) {
    do {
      pbVar3 = pbStack_2c;
      if (pbStack_2c == (byte *)0x0) {
        pbVar3 = &DAT_004a054c;
      }
      uVar5 = FUN_004451c0(pvVar7,0,*(uint *)((int)pvVar7 + 8),pbVar3,uStack_28);
      if (uVar5 == 0) {
        (**(code **)(**(int **)((int)pvVar7 + 0x10) + 0x14))(0);
        if (uStack_30 != 0) {
          cVar1 = *(char *)(uStack_30 + -1);
          if ((cVar1 == '\0') || (cVar1 == -1)) {
            FUN_0048f970((char *)(uStack_30 + -1));
            ExceptionList = local_14;
            return;
          }
          *(char *)(uStack_30 + -1) = cVar1 + -1;
        }
        ExceptionList = local_14;
        return;
      }
      pvVar7 = (void *)((int)pvVar7 + 0x14);
    } while (pvVar7 != *(void **)(iVar2 + 0x70));
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&stack0xffffffcf,&DAT_004a3098);
}


