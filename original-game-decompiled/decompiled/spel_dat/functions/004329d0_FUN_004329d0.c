
/* ==== FUN_004329d0 @ 004329d0 ==== 
 * signature: undefined __thiscall FUN_004329d0(void * this, int param_1, int param_2)
 * body: 004329d0-00432c70
 */

void __thiscall FUN_004329d0(void *this,int param_1,int param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  uint local_f4;
  undefined1 local_ec [4];
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  void *local_dc;
  CHAR local_d8 [12];
  undefined1 local_cc [4];
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  CHAR local_b8 [52];
  CHAR local_84 [52];
  undefined1 local_50 [4];
  undefined1 local_4c [44];
  int local_20;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049d858;
  local_c = ExceptionList;
  pCVar2 = *(LPCSTR *)(param_2 + 4);
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_004a054c;
  }
  ExceptionList = &local_c;
  local_dc = this;
  uVar3 = FUN_004855d0(pCVar2,s_COUNT_004b3eec);
  puVar4 = FUN_00431f00(local_50,param_1);
  iVar7 = *(int *)(*(int *)((int)this + 10) + 4);
  iVar9 = param_1 * 0x44;
  local_4 = 0;
  FUN_004345e0((undefined4 *)(iVar7 + 4 + iVar9),puVar4 + 1);
  *(undefined4 *)(iVar7 + 0x34 + iVar9) = puVar4[0xd];
  FUN_004341c0((void *)(iVar7 + 0x38 + iVar9),(int)(puVar4 + 0xe));
  local_4 = 0xffffffff;
  *(undefined4 *)(iVar7 + 0x40 + iVar9) = puVar4[0x10];
  while (local_20 != 0) {
    FUN_00433dc0((int)local_4c);
  }
  local_f4 = 0;
  if (uVar3 != 0) {
    do {
      FUN_0048fe9b(local_d8,10,&DAT_004b3ef4);
      pCVar2 = *(LPCSTR *)(param_2 + 4);
      if (pCVar2 == (LPCSTR)0x0) {
        pCVar2 = &DAT_004a054c;
      }
      FUN_00485610(pCVar2,local_d8,local_b8,0x32);
      pCVar2 = *(LPCSTR *)(param_2 + 4);
      if (pCVar2 == (LPCSTR)0x0) {
        pCVar2 = &DAT_004a054c;
      }
      FUN_00485610(pCVar2,local_b8,local_84,0x32);
      FUN_00483530((byte *)s_Voice__d___s___adding__s___s___s_004b3ef8);
      uVar5 = FUN_00472150(&DAT_005006f4,local_84);
      uVar8 = 0xffffffff;
      pcVar10 = local_b8;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      local_e8 = 0;
      local_e4 = 0;
      local_e0 = 0;
      FUN_0040b260(local_ec,(undefined4 *)local_b8,~uVar8 - 1);
      local_4 = 1;
      puVar6 = FUN_00431cf0(local_cc,local_ec,uVar5);
      local_4 = CONCAT31(local_4._1_3_,2);
      iVar7 = FUN_00431fb0(*(int *)(*(int *)((int)local_dc + 10) + 4) + iVar9);
      FUN_00434d90(*(void **)(iVar7 + 4),*(undefined1 **)((int)*(void **)(iVar7 + 4) + 8),1,puVar6);
      if (local_c8 != 0) {
        cVar1 = *(char *)(local_c8 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(local_c8 + -1));
        }
        else {
          *(char *)(local_c8 + -1) = cVar1 + -1;
        }
      }
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_4 = 0xffffffff;
      if (local_e8 != 0) {
        cVar1 = *(char *)(local_e8 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(local_e8 + -1));
        }
        else {
          *(char *)(local_e8 + -1) = cVar1 + -1;
        }
      }
      local_f4 = local_f4 + 1;
      local_e8 = 0;
      local_e4 = 0;
      local_e0 = 0;
    } while (local_f4 < uVar3);
  }
  ExceptionList = local_c;
  return;
}


