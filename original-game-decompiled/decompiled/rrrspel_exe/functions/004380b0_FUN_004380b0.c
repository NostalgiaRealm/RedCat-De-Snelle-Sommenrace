
/* ==== FUN_004380b0 @ 004380b0 ==== 
 * signature: undefined __thiscall FUN_004380b0(void * this, void * param_1)
 * body: 004380b0-0043838f
 */

/* WARNING: Removing unreachable block (ram,0x004381a0) */

void __thiscall FUN_004380b0(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  LPCSTR pCVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  CHAR *pCVar8;
  int iVar9;
  CHAR *pCVar10;
  char *pcVar11;
  undefined1 local_a0 [4];
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  CHAR local_8c [20];
  undefined4 local_78 [6];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [20];
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  CHAR local_20 [20];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004818cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00436be0((void *)((int)this + 4),param_1,0,0xffffffff);
  pCVar3 = *(LPCSTR *)((int)param_1 + 4);
  if (pCVar3 == (LPCSTR)0x0) {
    pCVar3 = "";
  }
  FUN_00468e70(pCVar3,s_texture_0049879c,local_8c,0x14);
  uVar6 = 0xffffffff;
  pcVar11 = local_8c;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6 - 1;
  uVar4 = FUN_00436f30((void *)((int)this + 0x14),uVar6,'\x01');
  if ((char)uVar4 != '\0') {
    pCVar8 = local_8c;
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
    *(uint *)((int)this + 0x1c) = uVar6;
    *(undefined1 *)(uVar6 + *(int *)((int)this + 0x18)) = 0;
  }
  FUN_004659d0(s_retrieve_animsize_004987a4);
  pCVar3 = *(LPCSTR *)((int)param_1 + 4);
  if (pCVar3 == (LPCSTR)0x0) {
    pCVar3 = "";
  }
  iVar5 = FUN_00468e30(pCVar3,s_COUNT_004987b8);
  iVar2 = *(int *)((int)this + 0x2c);
  local_90 = *(undefined4 *)((int)this + 0x30);
  FUN_00436490(iVar2,*(int *)((int)this + 0x30));
  iVar9 = 0;
  *(int *)((int)this + 0x30) = iVar2;
  if (0 < iVar5) {
    do {
      FUN_004659d0(s_load_anim__d_____________________004987c0);
      FUN_00472b80(local_20,0x14,&DAT_004987ec);
      pCVar3 = *(LPCSTR *)((int)param_1 + 4);
      if (pCVar3 == (LPCSTR)0x0) {
        pCVar3 = "";
      }
      FUN_00468e70(pCVar3,local_20,local_8c,0x14);
      FUN_00438000((int)local_78);
      uVar6 = 0xffffffff;
      pcVar11 = local_8c;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar1 != '\0');
      local_4 = 0;
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      FUN_004364d0(local_a0,(undefined4 *)local_8c,~uVar6 - 1);
      local_4._0_1_ = 1;
      FUN_00437be0(local_78,param_1,(int)local_a0,(void *)((int)this + 0x14));
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_9c != 0) {
        cVar1 = *(char *)(local_9c + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_004717a0((char *)(local_9c + -1));
        }
        else {
          *(char *)(local_9c + -1) = cVar1 + -1;
        }
      }
      local_9c = 0;
      local_98 = 0;
      local_94 = 0;
      FUN_00438460((void *)((int)this + 0x28),*(undefined4 **)((int)this + 0x30),1,local_78);
      FUN_004659d0(s_anim__d_loaded___________________004987f0);
      local_4 = 4;
      FUN_00437670();
      FUN_004717a0(local_2c);
      local_2c = (undefined *)0x0;
      local_28 = 0;
      local_24 = 0;
      local_4._0_1_ = 3;
      FUN_00436440(local_40,'\x01');
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00436440(local_50,'\x01');
      local_4 = 0xffffffff;
      FUN_00436440(local_60,'\x01');
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar5);
  }
  ExceptionList = local_c;
  return;
}


