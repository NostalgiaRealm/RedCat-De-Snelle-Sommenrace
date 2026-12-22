
/* ==== FUN_00455960 @ 00455960 ==== 
 * signature: undefined __stdcall FUN_00455960(void)
 * body: 00455960-00455be0
 */

void FUN_00455960(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  uint uStack00000004;
  int iStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  int iStack00000014;
  int iStack00000020;
  int in_stack_00000024;
  int *in_stack_0000232c;
  ushort in_stack_00002338;
  char cVar8;
  uint in_stack_0000233e;
  int *in_stack_00002344;
  
  FUN_00491320();
  if (0x500 < in_stack_00002338) {
    FUN_00483730((byte *)s__s__d___Could_not_support_width_l_004bda68);
  }
  uVar5 = 0xffffffff;
  if ((in_stack_0000233e & 0x20000000) == 0) {
    iStack00000020 = -1;
    uStack0000000c = 0xffffffff;
    uStack00000004 = (in_stack_0000233e & 0xffff) - 1;
  }
  else {
    uStack00000004 = 0;
    uStack0000000c = in_stack_0000233e & 0xffff;
    iStack00000020 = 1;
  }
  if ((in_stack_0000233e & 0x10000000) == 0) {
    uStack00000010 = 0;
    uVar5 = (uint)in_stack_00002338;
    iStack00000008 = 1;
  }
  else {
    iStack00000008 = -1;
    uStack00000010 = in_stack_00002338 - 1;
  }
  uVar4 = uStack00000010;
  uVar3 = DAT_004c4d58;
  if ((int)(uint)in_stack_00002338 < (int)DAT_004c4d58) {
    uVar3 = (uint)in_stack_00002338;
  }
  FUN_004840d0(in_stack_0000232c);
  iStack00000014 = FUN_00483f60(in_stack_0000232c);
  cVar8 = (char)(in_stack_0000233e >> 0x10);
  if (cVar8 == '\x18') {
    if (uStack00000004 != uStack0000000c) {
      do {
        puVar6 = (undefined2 *)(uStack00000004 * in_stack_00000024 + iStack00000014);
        FUN_00490eed(&stack0x00000028,1,uVar3 * 3,in_stack_00002344);
        uVar2 = uVar4;
        if (uVar4 != uVar5) {
          puVar7 = &stack0x00000029 + uVar4 * 3;
          iVar1 = iStack00000008 * 3;
          do {
            uVar2 = FUN_00486fb0((uint)CONCAT21(CONCAT11(puVar7[-1],*puVar7),puVar7[1]));
            *puVar6 = (short)uVar2;
            uVar4 = uVar4 + iStack00000008;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + iVar1;
            uVar2 = uStack00000010;
          } while (uVar4 != uVar5);
        }
        uStack00000004 = uStack00000004 + iStack00000020;
        uVar4 = uVar2;
      } while (uStack00000004 != uStack0000000c);
    }
  }
  else if ((cVar8 == ' ') && (uStack00000004 != uStack0000000c)) {
    do {
      puVar6 = (undefined2 *)(uStack00000004 * in_stack_00000024 + iStack00000014);
      FUN_00490eed(&stack0x00000f28,1,uVar3 * 4,in_stack_00002344);
      uVar2 = uVar4;
      if (uVar4 != uVar5) {
        puVar7 = &stack0x00000f29 + uVar4 * 4;
        iVar1 = iStack00000008 * 4;
        do {
          uVar2 = FUN_00486fb0((uint)CONCAT21(CONCAT11(puVar7[-1],*puVar7),puVar7[1]));
          *puVar6 = (short)uVar2;
          uVar4 = uVar4 + iStack00000008;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + iVar1;
          uVar2 = uStack00000010;
        } while (uVar4 != uVar5);
      }
      uStack00000004 = uStack00000004 + iStack00000020;
      uVar4 = uVar2;
    } while (uStack00000004 != uStack0000000c);
  }
  FUN_00484090(in_stack_0000232c,iStack00000014);
  return;
}


