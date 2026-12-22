
/* ==== FUN_004030d8 @ 004030d8 ==== 
 * signature: undefined __register FUN_004030d8(void)
 * body: 004030d8-0040311d
 */

void FUN_004030d8(void)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  if (DAT_004114a4 != (int *)0x0) {
    iVar1 = *DAT_004114a4;
    iVar5 = 0;
    iVar2 = DAT_004114a4[1];
    pcStack_18 = thunk_FUN_00402c10;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    puVar4 = &stack0xfffffffc;
    if (0 < iVar1) {
      do {
        pcVar3 = *(code **)(iVar2 + iVar5 * 8);
        iVar5 = iVar5 + 1;
        DAT_004114a8 = iVar5;
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)();
        }
        puVar4 = puStack_14;
      } while (iVar5 < iVar1);
    }
    puStack_14 = puVar4;
    *in_FS_OFFSET = uStack_1c;
    FUN_00403132();
    return;
  }
  return;
}


