
/* ==== FUN_00435e10 @ 00435e10 ==== 
 * signature: undefined __fastcall FUN_00435e10(void * param_1)
 * body: 00435e10-00436085
 */

/* WARNING: Removing unreachable block (ram,0x00435e71) */

void __fastcall FUN_00435e10(void *param_1)

{
  char cVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  void *this;
  int iVar6;
  char *pcVar7;
  undefined *this_00;
  undefined1 local_17c [4];
  int local_178;
  undefined4 local_174;
  undefined4 local_170;
  void *local_16c;
  CHAR local_168 [12];
  char local_15c [20];
  undefined4 local_148;
  undefined1 local_144 [16];
  undefined1 local_134 [24];
  undefined *local_11c;
  undefined *local_118;
  undefined4 local_114;
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0048180c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00468cc0(s_Game_Ini_004986a4);
  uVar4 = FUN_00468e30(s_CHARDATA_004986b8,s_COUNT_004986b0);
  *(undefined4 *)((int)param_1 + 0x10) = uVar4;
  FUN_004659d0(s_NO_of_characters__d_004986c4);
  pvVar2 = *(void **)((int)param_1 + 4);
  local_16c = *(void **)((int)param_1 + 8);
  this = pvVar2;
  if (pvVar2 != local_16c) {
    do {
      FUN_00437150(this,0);
      this = (void *)((int)this + 0x3c);
    } while (this != local_16c);
  }
  iVar6 = 0;
  *(void **)((int)param_1 + 8) = pvVar2;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    do {
      FUN_00468cc0(s_Game_Ini_004986dc);
      FUN_00472b80(local_168,10,&DAT_004986e8);
      FUN_004659d0(s_Reading_char___d_004986ec);
      FUN_00468e70(s_CHARDATA_00498700,local_168,(LPSTR)local_10c,0xff);
      FUN_00468ec0(local_10c,(uint *)&DAT_0049870c);
      FUN_00437b90(&local_148);
      local_4 = 0;
      FUN_00469070(1,local_15c,0x100);
      FUN_004659d0(s_mesh__s_00498710);
      FUN_00468cc0(s_CharAnim_Ini_0049871c);
      uVar5 = 0xffffffff;
      pcVar7 = local_15c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      local_178 = 0;
      local_174 = 0;
      local_170 = 0;
      FUN_004364d0(local_17c,(undefined4 *)local_15c,~uVar5 - 1);
      local_4._0_1_ = 1;
      FUN_004380b0(&local_148,local_17c);
      local_4 = (uint)local_4._1_3_ << 8;
      if (local_178 != 0) {
        cVar1 = *(char *)(local_178 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_004717a0((char *)(local_178 + -1));
        }
        else {
          *(char *)(local_178 + -1) = cVar1 + -1;
        }
      }
      local_178 = 0;
      local_174 = 0;
      local_170 = 0;
      FUN_00436570(param_1,*(void **)((int)param_1 + 8),1,(int)&local_148);
      puVar3 = local_118;
      local_4 = 3;
      for (this_00 = local_11c; this_00 != puVar3; this_00 = this_00 + 0x58) {
        FUN_00437130(this_00,0);
      }
      FUN_004717a0(local_11c);
      local_11c = (undefined *)0x0;
      local_118 = (undefined *)0x0;
      local_114 = 0;
      local_4 = CONCAT31(local_4._1_3_,2);
      FUN_00436440(local_134,'\x01');
      local_4 = 0xffffffff;
      FUN_00436440(local_144,'\x01');
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)param_1 + 0x10));
  }
  ExceptionList = local_c;
  return;
}


