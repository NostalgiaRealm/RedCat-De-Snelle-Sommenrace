
/* ==== FUN_00430770 @ 00430770 ==== 
 * signature: undefined __fastcall FUN_00430770(int param_1)
 * body: 00430770-00430878
 */

void __fastcall FUN_00430770(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  float10 fVar8;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d708;
  local_c = ExceptionList;
  if (DAT_00500659 == '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 0xd7) = 1;
    fVar8 = FUN_00464ae0(0x509578);
    uVar4 = 0xffffffff;
    *(float *)(param_1 + 0xd8) = (float)fVar8;
    pcVar6 = s_STER_HIT_004b3ccc;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    DAT_00500659 = '\x01';
    local_18 = (char *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar2 = FUN_0040b320(local_1c,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      pcVar6 = s_STER_HIT_004b3ccc;
      pcVar7 = local_18;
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
      local_18[uVar4] = '\0';
      local_14 = uVar4;
    }
    local_4 = 0;
    piVar3 = (int *)FUN_00442610(&DAT_00508f70,0xb);
    (**(code **)(*piVar3 + 0xc))(local_1c,0,0);
    if (local_18 != (char *)0x0) {
      cVar1 = local_18[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        local_18[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
      FUN_0048f970(local_18 + -1);
    }
  }
  ExceptionList = local_c;
  return;
}


