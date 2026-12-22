
/* ==== FUN_00433750 @ 00433750 ==== 
 * signature: undefined __stdcall FUN_00433750(void)
 * body: 00433750-004338a1
 */

void FUN_00433750(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined1 local_1c [4];
  undefined4 *local_18;
  uint local_14;
  undefined4 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d8e0;
  local_c = ExceptionList;
  if (DAT_005006e8 == '\0') {
    ExceptionList = &local_c;
    iVar2 = FUN_00442610(&DAT_00508f70,0);
    FUN_00444df0(iVar2);
    FUN_00483530((byte *)s_____entry_1____d_004b42b0);
    iVar2 = FUN_00442610(&DAT_00508f70,1);
    FUN_00444df0(iVar2);
    FUN_00483530((byte *)s_____entry_2____d_004b42c4);
    iVar2 = FUN_00442610(&DAT_00508f70,2);
    FUN_00444df0(iVar2);
    FUN_00483530((byte *)s_____entry_3____d_004b42d8);
    puVar6 = (undefined4 *)PTR_s_RCRSOUND_INI_004b3de4;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0;
    uVar4 = 0xffffffff;
    pcVar7 = PTR_s_RCRSOUND_INI_004b3de4;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    uVar3 = FUN_0040b320(local_1c,uVar4,'\x01');
    if ((char)uVar3 != '\0') {
      puVar8 = local_18;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      *(undefined1 *)((int)local_18 + uVar4) = 0;
      local_14 = uVar4;
    }
    puVar9 = local_1c;
    local_4 = 0;
    this = (void *)FUN_00432960();
    FUN_00432ca0(this,(int)puVar9);
    if (local_18 != (undefined4 *)0x0) {
      cVar1 = *(char *)((int)local_18 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_0048f970((char *)((int)local_18 + -1));
      }
      else {
        *(char *)((int)local_18 + -1) = cVar1 + -1;
      }
    }
    DAT_005006e8 = '\x01';
  }
  ExceptionList = local_c;
  return;
}


