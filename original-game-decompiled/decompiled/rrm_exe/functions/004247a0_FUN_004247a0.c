
/* ==== FUN_004247a0 @ 004247a0 ==== 
 * signature: undefined __fastcall FUN_004247a0(int param_1)
 * body: 004247a0-00424889;0042488c-0042489b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042488a-0042488b
 */

void __fastcall FUN_004247a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [6];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00459fc0;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 1) != 0) {
    return;
  }
  uVar3 = 0xffffffff;
  pcVar5 = s_Uninitialized_CEncyclopedia_00467c18;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3 - 1;
  local_40 = (char *)0x0;
  local_3c = 0;
  local_38 = 0;
  ExceptionList = &local_c;
  uVar2 = FUN_00401de0(local_44,uVar3,'\x01');
  if ((char)uVar2 != '\0') {
    pcVar5 = s_Uninitialized_CEncyclopedia_00467c18;
    pcVar6 = local_40;
    for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
      pcVar5 = pcVar5 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    }
    FUN_00402700(local_44,uVar3);
  }
  uVar3 = 0xffffffff;
  local_4 = 0;
  pcVar5 = s_D__work_rcracer_program_rrm_xxxm_00467774;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  FUN_00401d40(local_34,(undefined4 *)s_D__work_rcracer_program_rrm_xxxm_00467774,~uVar3 - 1);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_004248a0(local_24,local_34,0x461,local_44);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_24,&DAT_0045fb10);
}


