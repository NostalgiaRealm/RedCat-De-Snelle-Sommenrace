
/* ==== FUN_00417499 @ 00417499 ==== 
 * signature: undefined __cdecl FUN_00417499(int * param_1)
 * body: 00417499-0041783e
 */

void __cdecl FUN_00417499(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort in_stack_00000014;
  undefined2 in_stack_00000016;
  char in_stack_00000018;
  byte in_stack_00000019;
  int *in_stack_0000001c;
  uint local_2348;
  int local_2340;
  int local_233c;
  int local_2338;
  uint local_2334;
  int local_2330;
  int local_232c;
  uint local_2328;
  undefined2 *local_2320;
  char local_231c [5120];
  uint local_f1c;
  char local_f18 [3836];
  undefined4 uStackY_1c;
  char *pcVar5;
  char *pcVar6;
  
  FUN_00440bf0();
  if (0x500 < in_stack_00000014) {
    uStackY_1c = 0x4174d8;
    FUN_00423d00((byte *)s__s__d___Could_not_support_width_l_0045f2b4);
  }
  if ((in_stack_00000019 & 0x20) == 0) {
    local_2340 = -1;
    local_2334 = (CONCAT12(in_stack_00000018,in_stack_00000016) & 0xffff) - 1;
    uVar1 = 0xffffffff;
  }
  else {
    local_2340 = 1;
    local_2334 = 0;
    uVar1 = CONCAT12(in_stack_00000018,in_stack_00000016) & 0xffff;
  }
  if ((in_stack_00000019 & 0x10) == 0) {
    local_233c = 1;
    local_2330 = 0;
  }
  else {
    local_233c = -1;
    local_2330 = in_stack_00000014 - 1;
  }
  if ((int)(uint)in_stack_00000014 < (int)DAT_00463cb8) {
    local_2348 = (uint)in_stack_00000014;
  }
  else {
    local_2348 = DAT_00463cb8;
  }
  local_f1c = local_2348;
  FUN_004245b0(param_1);
  iVar2 = FUN_00424440(param_1);
  if (in_stack_00000018 == '\x18') {
    pcVar5 = (char *)(local_f1c * 3);
    for (local_2328 = local_2334; local_2328 != uVar1; local_2328 = local_2328 + local_2340) {
      local_2320 = (undefined2 *)(iVar2 + local_2328 * local_2338);
      iVar2 = 1;
      pcVar6 = local_f18;
      FUN_00440a06(pcVar6,1,(uint)pcVar5,in_stack_0000001c);
      for (local_232c = local_2330; local_232c != 0x41769a; local_232c = local_232c + local_233c) {
        uVar3 = FUN_0042e2b0((uint)CONCAT12(local_f18[local_232c * 3],
                                            CONCAT11(local_f18[local_232c * 3 + 1],
                                                     local_f18[local_232c * 3 + 2])));
        *local_2320 = (short)uVar3;
        local_2320 = local_2320 + 1;
      }
      pcVar5 = pcVar6;
    }
  }
  else if (in_stack_00000018 == ' ') {
    uVar3 = local_f1c << 2;
    for (local_2328 = local_2334; local_2328 != uVar1; local_2328 = local_2328 + local_2340) {
      local_2320 = (undefined2 *)(iVar2 + local_2328 * local_2338);
      iVar2 = 1;
      FUN_00440a06(local_231c,1,uVar3,in_stack_0000001c);
      for (local_232c = local_2330; local_232c != 0x41779e; local_232c = local_232c + local_233c) {
        uVar3 = 0x417809;
        uVar4 = FUN_0042e2b0((uint)CONCAT12(local_231c[local_232c * 4],
                                            CONCAT11(local_231c[local_232c * 4 + 1],
                                                     local_231c[local_232c * 4 + 2])));
        *local_2320 = (short)uVar4;
        local_2320 = local_2320 + 1;
      }
    }
  }
  FUN_00424570(param_1,iVar2);
  return;
}


