
/* ==== FUN_0041c490 @ 0041c490 ==== 
 * signature: undefined __stdcall FUN_0041c490(void)
 * body: 0041c490-0041c710
 */

void FUN_0041c490(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  int iStack00000010;
  int iStack0000001c;
  int in_stack_00000020;
  int *in_stack_00002328;
  ushort in_stack_00002338;
  undefined2 in_stack_0000233a;
  char in_stack_0000233c;
  byte in_stack_0000233d;
  int *in_stack_00002340;
  
  FUN_0044dd90();
  if (0x500 < in_stack_00002338) {
    FUN_004265ba((byte *)s__s__d___Could_not_support_width_l_00466c6c);
  }
  uVar5 = 0xffffffff;
  if ((in_stack_0000233d & 0x20) == 0) {
    iStack0000001c = -1;
    uStack00000008 = 0xffffffff;
    uVar6 = (CONCAT12(in_stack_0000233c,in_stack_0000233a) & 0xffff) - 1;
  }
  else {
    uVar6 = 0;
    uStack00000008 = CONCAT12(in_stack_0000233c,in_stack_0000233a) & 0xffff;
    iStack0000001c = 1;
  }
  if ((in_stack_0000233d & 0x10) == 0) {
    uStack0000000c = 0;
    uVar5 = (uint)in_stack_00002338;
    iStack00000004 = 1;
  }
  else {
    iStack00000004 = -1;
    uStack0000000c = in_stack_00002338 - 1;
  }
  uVar4 = uStack0000000c;
  uVar3 = DAT_00468980;
  if ((int)(uint)in_stack_00002338 < (int)DAT_00468980) {
    uVar3 = (uint)in_stack_00002338;
  }
  FUN_00427602(in_stack_00002328);
  iStack00000010 = FUN_00427371(in_stack_00002328,&stack0x00000020);
  if (in_stack_0000233c == '\x18') {
    if (uVar6 != uStack00000008) {
      do {
        puVar7 = (undefined2 *)(uVar6 * in_stack_00000020 + iStack00000010);
        FUN_0044e4a2(&stack0x00000024,1,uVar3 * 3,in_stack_00002340);
        uVar9 = uVar4;
        if (uVar4 != uVar5) {
          puVar8 = &stack0x00000025 + uVar4 * 3;
          iVar1 = iStack00000004 * 3;
          do {
            iVar2 = FUN_00429ce3((uint)CONCAT21(CONCAT11(puVar8[-1],*puVar8),puVar8[1]));
            *puVar7 = (short)iVar2;
            uVar4 = uVar4 + iStack00000004;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + iVar1;
            uVar9 = uStack0000000c;
          } while (uVar4 != uVar5);
        }
        uVar6 = uVar6 + iStack0000001c;
        uVar4 = uVar9;
      } while (uVar6 != uStack00000008);
    }
  }
  else if ((in_stack_0000233c == ' ') && (uVar6 != uStack00000008)) {
    do {
      puVar7 = (undefined2 *)(uVar6 * in_stack_00000020 + iStack00000010);
      FUN_0044e4a2(&stack0x00000f24,1,uVar3 * 4,in_stack_00002340);
      uVar9 = uVar4;
      if (uVar4 != uVar5) {
        puVar8 = &stack0x00000f25 + uVar4 * 4;
        iVar1 = iStack00000004 * 4;
        do {
          iVar2 = FUN_00429ce3((uint)CONCAT21(CONCAT11(puVar8[-1],*puVar8),puVar8[1]));
          *puVar7 = (short)iVar2;
          uVar4 = uVar4 + iStack00000004;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + iVar1;
          uVar9 = uStack0000000c;
        } while (uVar4 != uVar5);
      }
      uVar6 = uVar6 + iStack0000001c;
      uVar4 = uVar9;
    } while (uVar6 != uStack00000008);
  }
  FUN_00427539(in_stack_00002328,iStack00000010);
  return;
}


