
/* ==== FUN_00425290 @ 00425290 ==== 
 * signature: undefined __thiscall FUN_00425290(void * this, LPCSTR param_1)
 * body: 00425290-004253e3
 */

void __thiscall FUN_00425290(void *this,LPCSTR param_1)

{
  uint uVar1;
  LPCSTR pCVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  undefined1 local_5;
  int local_4;
  
  FUN_004262e6((byte *)s__s__d____Enter_SetNextChapters___00467e70);
  pCVar2 = param_1;
  param_1 = "";
  if (*(LPCSTR *)(pCVar2 + 4) != (LPCSTR)0x0) {
    param_1 = *(LPCSTR *)(pCVar2 + 4);
  }
  iVar5 = *(int *)(*(int *)((int)this + 1) + 0x5e);
  local_4 = *(int *)(*(int *)((int)this + 1) + 0x62);
  do {
    if (iVar5 == local_4) {
      local_5 = param_1._0_1_;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_5,&DAT_0045d678);
    }
    pbVar7 = DAT_004774fc;
    if (DAT_004774fc == (byte *)0x0) {
      pbVar7 = &DAT_0045b3e4;
    }
    uVar1 = *(uint *)(iVar5 + 8);
    uVar4 = uVar1;
    if (DAT_00477500 <= uVar1) {
      uVar4 = DAT_00477500;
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
    if (((iVar3 == 0) && (DAT_00477500 <= uVar1)) && (uVar1 == DAT_00477500)) {
      iVar3 = *(int *)(*(int *)(iVar5 + 0x10) + 0x96);
      local_4 = *(int *)(*(int *)(iVar5 + 0x10) + 0x9a);
      do {
        if (iVar3 == local_4) {
                    /* WARNING: Subroutine does not return */
          __CxxThrowException_8(&param_1,&DAT_0045d678);
        }
        pbVar7 = DAT_004774bc;
        if (DAT_004774bc == (byte *)0x0) {
          pbVar7 = &DAT_0045b3e4;
        }
        uVar1 = *(uint *)(iVar3 + 8);
        uVar4 = uVar1;
        if (DAT_004774c0 <= uVar1) {
          uVar4 = DAT_004774c0;
        }
        bVar8 = false;
        iVar5 = 0;
        bVar9 = true;
        pbVar6 = *(byte **)(iVar3 + 4);
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          bVar8 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (((iVar5 == 0) && (DAT_004774c0 <= uVar1)) && (uVar1 == DAT_004774c0)) {
          FUN_004463d0(*(void **)(iVar3 + 0x10),param_1);
          FUN_004262e6((byte *)s__s__d____Exit_SetNextChapters___00467e4c);
          return;
        }
        iVar3 = iVar3 + 0x14;
      } while( true );
    }
    iVar5 = iVar5 + 0x14;
  } while( true );
}


