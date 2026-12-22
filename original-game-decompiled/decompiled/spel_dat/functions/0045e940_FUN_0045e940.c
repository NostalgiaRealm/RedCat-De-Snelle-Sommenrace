
/* ==== FUN_0045e940 @ 0045e940 ==== 
 * signature: undefined __stdcall FUN_0045e940(void)
 * body: 0045e940-0045ea7a
 */

void FUN_0045e940(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined4 uStack_c;
  byte *local_8;
  int local_4;
  
  iVar3 = FUN_004625a0();
  iVar5 = *(int *)(iVar3 + 0x6c);
  local_4 = *(int *)(iVar3 + 0x70);
  if (iVar5 != local_4) {
    uVar1 = (&DAT_005093a8)[DAT_005093f0 * 4];
    local_8 = (byte *)(&DAT_005093a4)[DAT_005093f0 * 4];
    do {
      pbVar7 = &DAT_004a054c;
      if (local_8 != (byte *)0x0) {
        pbVar7 = local_8;
      }
      uVar2 = *(uint *)(iVar5 + 8);
      uVar4 = uVar2;
      if (uVar1 <= uVar2) {
        uVar4 = uVar1;
      }
      bVar8 = false;
      iVar3 = 0;
      bVar9 = true;
      pbVar6 = *(byte **)(iVar5 + 4);
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        bVar8 = *pbVar6 < *pbVar7;
        bVar9 = *pbVar6 == *pbVar7;
        pbVar6 = pbVar6 + 1;
        pbVar7 = pbVar7 + 1;
      } while (bVar9);
      if (!bVar9) {
        iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      }
      if (((iVar3 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) {
        (**(code **)(**(int **)(iVar5 + 0x10) + 0x14))(1);
        iVar3 = FUN_004625a0();
        iVar5 = *(int *)(iVar3 + 0x6c);
        uStack_c = *(int *)(iVar3 + 0x70);
        if (iVar5 != uStack_c) {
          uVar1 = (&DAT_00509400)[DAT_00509398 * 4];
          local_8 = (byte *)(&DAT_005093fc)[DAT_00509398 * 4];
          do {
            pbVar7 = &DAT_004a054c;
            if (local_8 != (byte *)0x0) {
              pbVar7 = local_8;
            }
            uVar2 = *(uint *)(iVar5 + 8);
            uVar4 = uVar2;
            if (uVar1 <= uVar2) {
              uVar4 = uVar1;
            }
            bVar8 = false;
            iVar3 = 0;
            bVar9 = true;
            pbVar6 = *(byte **)(iVar5 + 4);
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              bVar8 = *pbVar6 < *pbVar7;
              bVar9 = *pbVar6 == *pbVar7;
              pbVar6 = pbVar6 + 1;
              pbVar7 = pbVar7 + 1;
            } while (bVar9);
            if (!bVar9) {
              iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
            }
            if (((iVar3 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) {
              (**(code **)(**(int **)(iVar5 + 0x10) + 0x14))(1);
              return;
            }
            iVar5 = iVar5 + 0x14;
          } while (iVar5 != uStack_c);
        }
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(&stack0xfffffff3,&DAT_004a3098);
      }
      iVar5 = iVar5 + 0x14;
    } while (iVar5 != local_4);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8((int)&uStack_c + 3,&DAT_004a3098);
}


