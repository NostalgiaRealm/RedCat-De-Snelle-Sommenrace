
/* ==== FUN_0040e4b0 @ 0040e4b0 ==== 
 * signature: undefined __cdecl FUN_0040e4b0(int param_1)
 * body: 0040e4b0-0040e5f9
 */

void __cdecl FUN_0040e4b0(int param_1)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  float10 fVar9;
  undefined1 local_1c [4];
  char *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d4c4;
  local_c = ExceptionList;
  if (*(int *)((int)&DAT_004c9f74 + param_1 * 0xe1) != 9) {
    cVar1 = DAT_00500659;
    if (param_1 < 3) {
      cVar1 = (&DAT_004a92c5)[param_1 * 0x72];
    }
    if (cVar1 == '\0') {
      ExceptionList = &local_c;
      (&DAT_004ca047)[param_1 * 0xe1] = 1;
      fVar9 = FUN_00464ae0(0x509578);
      *(float *)(&DAT_004ca048 + param_1 * 0xe1) = (float)fVar9;
      if (param_1 < 3) {
        puVar2 = &DAT_004a92c5 + param_1 * 0x72;
      }
      else {
        puVar2 = &DAT_00500659;
      }
      *puVar2 = 1;
      local_1c[0] = (undefined1)param_1;
      uVar5 = 0xffffffff;
      pcVar7 = s_STER_HIT_004a70d0;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5 - 1;
      local_18 = (char *)0x0;
      local_14 = 0;
      local_10 = 0;
      uVar3 = FUN_0040b320(local_1c,uVar5,'\x01');
      if ((char)uVar3 != '\0') {
        pcVar7 = s_STER_HIT_004a70d0;
        pcVar8 = local_18;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar8 = pcVar8 + 4;
        }
        for (uVar6 = uVar5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *pcVar8 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        }
        local_18[uVar5] = '\0';
        local_14 = uVar5;
      }
      local_4 = 0;
      piVar4 = (int *)FUN_00442610(&DAT_00508f70,param_1 + 8);
      (**(code **)(*piVar4 + 0xc))(local_1c,0,0);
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
  }
  ExceptionList = local_c;
  return;
}


