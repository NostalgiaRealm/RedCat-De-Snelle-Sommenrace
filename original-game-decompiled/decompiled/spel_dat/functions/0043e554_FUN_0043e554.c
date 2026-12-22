
/* ==== FUN_0043e554 @ 0043e554 ==== 
 * signature: bool __stdcall FUN_0043e554(undefined1 * param_1)
 * body: 0043e554-0043e55f
 */

bool FUN_0043e554(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined **appuStack_40 [3];
  undefined1 auStack_34 [16];
  undefined1 auStack_24 [4];
  char *pcStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined1 *puStack_14;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 uStack_8;
  
  pcStack_c = FUN_0049da45;
  pvStack_10 = ExceptionList;
  puStack_14 = &stack0xffffffb4;
  uStack_8 = 0;
  ExceptionList = &pvStack_10;
  iVar2 = FUN_0043dc40();
  if (param_1 < (undefined1 *)0x80) {
    ExceptionList = pvStack_10;
    return (*(uint *)(iVar2 + 9 + ((uint)param_1 >> 5) * 4) & 1 << ((byte)param_1 & 0x1f)) != 0;
  }
  auStack_24[0] = param_1._3_1_;
  uVar4 = 0xffffffff;
  pcVar6 = s_invalid_bitset<N>_position_004b7fc0;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4 - 1;
  pcStack_20 = (char *)0x0;
  uStack_1c = 0;
  uStack_18 = 0;
  uVar3 = FUN_0040b320(auStack_24,uVar4,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar6 = s_invalid_bitset<N>_position_004b7fc0;
    pcVar7 = pcStack_20;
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
    pcStack_20[uVar4] = '\0';
    uStack_1c = uVar4;
  }
  uStack_8._0_1_ = 1;
  param_1 = &DAT_00508a68;
  FUN_0049136b(appuStack_40,&param_1);
  uStack_8._0_1_ = 2;
  auStack_34[0] = auStack_24[0];
  FUN_0040b210(auStack_34,'\0');
  FUN_0042b7e0(auStack_34,auStack_24,0,0xffffffff);
  uStack_8 = CONCAT31(uStack_8._1_3_,1);
  appuStack_40[0] = &PTR_FUN_004a0b20;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(appuStack_40,&DAT_004a2238);
}


