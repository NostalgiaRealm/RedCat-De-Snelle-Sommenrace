
/* ==== FUN_0047f970 @ 0047f970 ==== 
 * signature: undefined4 __cdecl FUN_0047f970(int param_1)
 * body: 0047f970-0047f9ed;0047f9f1-0047fab2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0047f9ee-0047f9f0
 */

undefined4 __cdecl FUN_0047f970(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = param_1;
  switch(param_1) {
  case 2:
    puVar7 = &DAT_0051dab8;
    pcVar5 = DAT_0051dab8;
    break;
  default:
    return 0xffffffff;
  case 4:
  case 8:
  case 0xb:
    puVar3 = FUN_0047faf0(param_1);
    puVar7 = (undefined4 *)(puVar3 + 8);
    pcVar5 = (code *)*puVar7;
    break;
  case 0xf:
    puVar7 = &DAT_0051dac4;
    pcVar5 = DAT_0051dac4;
    break;
  case 0x15:
    puVar7 = &DAT_0051dabc;
    pcVar5 = DAT_0051dabc;
    break;
  case 0x16:
    puVar7 = &DAT_0051dac0;
    pcVar5 = DAT_0051dac0;
  }
  iVar1 = DAT_0051d620;
  iVar4 = DAT_004a6ec4;
  if (pcVar5 == (code *)0x1) {
    return 0;
  }
  if (pcVar5 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar6 = param_1, param_1 == 4)) {
    DAT_0051d620 = 0;
    iVar6 = iVar1;
    if (param_1 == 8) {
      DAT_004a6ec4 = 0x8c;
      param_1 = iVar4;
      goto LAB_0047fa2f;
    }
  }
  else {
LAB_0047fa2f:
    if (iVar2 == 8) {
      if (DAT_004a6eb8 < DAT_004a6ebc + DAT_004a6eb8) {
        iVar4 = (DAT_004a6ebc + DAT_004a6eb8) - DAT_004a6eb8;
        puVar7 = (undefined4 *)(DAT_004a6eb8 * 0xc + 0x4a6e48);
        do {
          *puVar7 = 0;
          puVar7 = puVar7 + 3;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      goto LAB_0047fa66;
    }
  }
  *puVar7 = 0;
LAB_0047fa66:
  if (iVar2 == 8) {
    (*pcVar5)(8,DAT_004a6ec4);
  }
  else {
    (*pcVar5)(iVar2);
    if ((iVar2 != 0xb) && (iVar2 != 4)) {
      return 0;
    }
  }
  if (iVar2 == 8) {
    DAT_004a6ec4 = param_1;
  }
  DAT_0051d620 = iVar6;
  return 0;
}


