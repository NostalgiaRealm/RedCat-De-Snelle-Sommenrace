
/* ==== FUN_00437720 @ 00437720 ==== 
 * signature: undefined4 __thiscall FUN_00437720(void * this, int param_1)
 * body: 00437720-004377bb;004377c6-004377db
 */

undefined4 __thiscall FUN_00437720(void *this,int param_1)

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
  undefined1 local_16;
  undefined1 local_15;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0044abc0;
  local_10 = ExceptionList;
  iVar3 = *(int *)((int)this + 4);
  local_14 = &stack0xffffffd4;
  local_15 = 1;
  local_8 = 0;
  do {
    if (iVar3 == *(int *)((int)this + 8)) {
      local_16 = param_1._3_1_;
      ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&local_16,&DAT_0044e340);
    }
    uVar1 = *(uint *)(param_1 + 8);
    pbVar7 = (byte *)&DAT_0044c440;
    if (*(byte **)(param_1 + 4) != (byte *)0x0) {
      pbVar7 = *(byte **)(param_1 + 4);
    }
    uVar2 = *(uint *)(iVar3 + 8);
    uVar4 = uVar2;
    if (uVar1 <= uVar2) {
      uVar4 = uVar1;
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
    if (((iVar5 == 0) && (uVar1 <= uVar2)) && (uVar2 == uVar1)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    iVar3 = iVar3 + 0x14;
  } while( true );
}


