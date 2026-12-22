
/* ==== FUN_00446ed0 @ 00446ed0 ==== 
 * signature: undefined __thiscall FUN_00446ed0(void * this, void * param_1)
 * body: 00446ed0-00447249
 */

/* WARNING: Removing unreachable block (ram,0x00447021) */

void __thiscall FUN_00446ed0(void *this,void *param_1)

{
  char cVar1;
  LPCSTR pCVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *this_00;
  CHAR *pCVar8;
  int iVar9;
  CHAR *pCVar10;
  char *pcVar11;
  undefined1 local_b8 [4];
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 *local_a8;
  CHAR local_a4 [20];
  undefined4 local_90 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [20];
  LPVOID local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [16];
  CHAR local_20 [20];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0049de76;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0042b7e0((void *)((int)this + 4),param_1,0,0xffffffff);
  pCVar2 = *(LPCSTR *)((int)param_1 + 4);
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_004a054c;
  }
  FUN_00485610(pCVar2,s_texture_004b8fcc,local_a4,0x14);
  uVar6 = 0xffffffff;
  this_00 = (undefined1 *)((int)this + 0x14);
  pcVar11 = local_a4;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  local_a8 = this_00;
  uVar3 = FUN_0040b320(this_00,uVar6,'\x01');
  if ((char)uVar3 != '\0') {
    pCVar8 = local_a4;
    pCVar10 = *(CHAR **)((int)this + 0x18);
    for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pCVar10 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      pCVar10 = pCVar10 + 4;
    }
    for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pCVar10 = *pCVar8;
      pCVar8 = pCVar8 + 1;
      pCVar10 = pCVar10 + 1;
    }
    FUN_0040b300(this_00,uVar6);
  }
  puVar4 = FUN_0042bac0(local_30,this_00,&DAT_004b8fd4);
  local_4 = 0;
  FUN_0042b7e0(this_00,puVar4,0,0xffffffff);
  local_4 = 0xffffffff;
  FUN_0040b210(local_30,'\x01');
  FUN_00483530((byte *)s_retrieve_animsize_of_list__s_004b8fdc);
  pCVar2 = &DAT_004a054c;
  if (*(LPCSTR *)((int)param_1 + 4) != (LPCSTR)0x0) {
    pCVar2 = *(LPCSTR *)((int)param_1 + 4);
  }
  iVar5 = FUN_004855d0(pCVar2,s_COUNT_004b8ffc);
  FUN_00483530((byte *)s_Clearing_Data_004b9004);
  iVar9 = *(int *)((int)this + 0x28);
  FUN_00442960(iVar9,*(int *)((int)this + 0x2c));
  *(int *)((int)this + 0x2c) = iVar9;
  FUN_00483530((byte *)s_Data_Cleared_004b9014);
  iVar9 = 0;
  if (0 < iVar5) {
    do {
      FUN_00483530((byte *)s_load_anim__d_____________________004b9024);
      FUN_0048fe9b(local_20,0x14,&DAT_004b9050);
      pCVar2 = *(LPCSTR *)((int)param_1 + 4);
      if (pCVar2 == (LPCSTR)0x0) {
        pCVar2 = &DAT_004a054c;
      }
      FUN_00485610(pCVar2,local_20,local_a4,0x14);
      FUN_00446c50(local_90);
      local_4 = 1;
      FUN_00483530((byte *)s_Buffer__s_004b9054);
      uVar6 = 0xffffffff;
      pcVar11 = local_a4;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      FUN_0040b260(local_b8,(undefined4 *)local_a4,~uVar6 - 1);
      local_4._0_1_ = 2;
      FUN_004467c0(local_90,(int)param_1,local_b8,local_a8);
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_b4 != 0) {
        cVar1 = *(char *)(local_b4 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_0048f970((char *)(local_b4 + -1));
        }
        else {
          *(char *)(local_b4 + -1) = cVar1 + -1;
        }
      }
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0;
      FUN_00483530((byte *)s_Loading_anim_SUCCEEDED_004b9060);
      FUN_00447950((void *)((int)this + 0x24),*(undefined4 **)((int)this + 0x2c),1,local_90);
      FUN_00483530((byte *)s_anim__d_loaded___________________004b9078);
      local_4 = 5;
      FUN_0040cd70();
      FUN_0048f970(local_3c);
      local_3c = (LPVOID)0x0;
      local_38 = 0;
      local_34 = 0;
      local_4._0_1_ = 4;
      FUN_0040b210(local_50,'\x01');
      local_4 = CONCAT31(local_4._1_3_,3);
      FUN_0040b210(local_60,'\x01');
      local_4 = 0xffffffff;
      FUN_0040b210(local_70,'\x01');
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
  }
  ExceptionList = local_c;
  return;
}


