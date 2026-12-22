
/* ==== FUN_0043e560 @ 0043e560 ==== 
 * signature: bool __cdecl FUN_0043e560(undefined1 * param_1)
 * body: 0043e560-0043e669
 */

bool __cdecl FUN_0043e560(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined **local_40 [3];
  undefined1 local_34 [16];
  undefined1 local_24 [4];
  char *local_20;
  uint local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_0049da45;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb4;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar2 = FUN_0043dc40();
  if (param_1 < (undefined1 *)0x80) {
    ExceptionList = local_10;
    return (*(uint *)(iVar2 + 9 + ((uint)param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) != 0;
  }
  local_24[0] = param_1._3_1_;
  uVar4 = 0xffffffff;
  pcVar6 = s_invalid_bitset<N>_position_004b7fc0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  local_20 = (char *)0x0;
  local_1c = 0;
  local_18 = 0;
  uVar3 = FUN_0040b320(local_24,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar6 = s_invalid_bitset<N>_position_004b7fc0;
    pcVar7 = local_20;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_20[uVar4] = '\0';
    local_1c = uVar4;
  }
  local_8._0_1_ = 1;
  param_1 = &DAT_00508a68;
  FUN_0049136b(local_40,&param_1);
  local_8._0_1_ = 2;
  local_34[0] = local_24[0];
  FUN_0040b210(local_34,'\0');
  FUN_0042b7e0(local_34,local_24,0,0xffffffff);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_40[0] = &PTR_FUN_004a0b20;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_40,&DAT_004a2238);
}


