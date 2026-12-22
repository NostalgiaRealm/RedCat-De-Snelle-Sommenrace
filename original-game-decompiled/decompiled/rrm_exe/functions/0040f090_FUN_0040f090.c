
/* ==== FUN_0040f090 @ 0040f090 ==== 
 * signature: int __fastcall FUN_0040f090(int param_1)
 * body: 0040f090-0040f4e3
 */

int __fastcall FUN_0040f090(int param_1)

{
  LPSTR pCVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  LPSTR pCVar5;
  undefined1 local_c15;
  CHAR local_c0c [1024];
  CHAR local_80c [1024];
  uint local_40c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00458cc1;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)(param_1 + 0x103) = local_c15;
  *(undefined4 *)(param_1 + 0x107) = 0;
  *(undefined4 *)(param_1 + 0x10b) = 0;
  *(undefined4 *)(param_1 + 0x10f) = 0;
  *(undefined1 *)(param_1 + 0x115) = 0;
  local_4 = 0;
  *(undefined1 *)(param_1 + 0x116) = 1;
  FUN_00429520((uint *)s_rrm_edu_ini_00465130);
  iVar3 = FUN_0042969a(s_Edu_Type_0046511c,s_Random_00465128);
  if (iVar3 == 1) {
    *(undefined1 *)(param_1 + 0x113) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x113) = 0;
  }
  *(undefined4 *)(param_1 + 0x11f) = 0;
  *(undefined4 *)(param_1 + 0x11b) = 1;
  FUN_00429520((uint *)s_Settings_ini_0046510c);
  FUN_0042969a(s_GAME_SETTINGS_004650f4,s_GROEP_00465104);
  FUN_00429520((uint *)s_Game_ini_004650e8);
  uVar4 = FUN_0042969a(s_General_004650d4,s_CurrentEdu_004650dc);
  *(undefined4 *)(param_1 + 0x14f) = uVar4;
  FUN_00429520((uint *)s_rrm_edu_ini_00465130);
  FUN_0044e295(local_80c,0x400,(byte *)s_Group_d_004650cc);
  FUN_0044e295(local_c0c,0x400,&DAT_0046365c);
  pCVar1 = (LPSTR)(param_1 + 4);
  FUN_004296d4(local_80c,local_c0c,pCVar1,0xff);
  iVar3 = -1;
  pCVar5 = pCVar1;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar2 = *pCVar5;
    pCVar5 = pCVar5 + 1;
  } while (cVar2 != '\0');
  if (iVar3 == -2) {
    *(undefined4 *)(param_1 + 0x14f) = 0;
    FUN_0044e295(local_c0c,0x400,&DAT_0046365c);
    FUN_004296d4(local_80c,local_c0c,pCVar1,0xff);
  }
  *(int *)(param_1 + 0x14f) = *(int *)(param_1 + 0x14f) + 1;
  FUN_00429520((uint *)s_Game_ini_004650e8);
  FUN_00429647(s_General_004650d4,s_CurrentEdu_004650dc,*(uint *)(param_1 + 0x14f));
  FUN_0044e295((undefined1 *)local_40c,0x400,(byte *)s_rrm_edu_d_ini_004650bc);
  FUN_004262e6((byte *)s_Ini_File_name___s_004650a8);
  FUN_00429520(local_40c);
  *(undefined4 *)(param_1 + 0x123) = 0;
  *(undefined4 *)(param_1 + 299) = 0;
  *(undefined4 *)(param_1 + 0x12f) = 0;
  *(undefined4 *)(param_1 + 0x133) = 0;
  *(undefined4 *)(param_1 + 0x137) = 0;
  *(undefined4 *)(param_1 + 0x13f) = 0;
  *(undefined4 *)(param_1 + 0x143) = 0;
  *(undefined4 *)(param_1 + 0x147) = 0;
  uVar4 = FUN_0042969a(s_General_004650d4,s_MAXQUES_004650a0);
  *(undefined4 *)(param_1 + 0x127) = uVar4;
  uVar4 = FUN_0042969a(s_General_004650d4,s_REWARD_00465098);
  *(undefined4 *)(param_1 + 0x13b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD1DIV_00465090);
  *(undefined4 *)(param_1 + 0x153) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD2DIV_00465080);
  *(undefined4 *)(param_1 + 0x157) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB1DIV_00465078);
  *(undefined4 *)(param_1 + 0x15b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB2DIV_00465070);
  *(undefined4 *)(param_1 + 0x15f) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL1DIV_00465068);
  *(undefined4 *)(param_1 + 0x163) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL2DIV_00465060);
  *(undefined4 *)(param_1 + 0x167) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV1DIV_00465058);
  *(undefined4 *)(param_1 + 0x16b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV2DIV_00465050);
  *(undefined4 *)(param_1 + 0x16f) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD1MAX_00465048);
  *(undefined4 *)(param_1 + 0x173) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD2MAX_00465040);
  *(undefined4 *)(param_1 + 0x177) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB1MAX_00465038);
  *(undefined4 *)(param_1 + 0x17b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB2MAX_00465030);
  *(undefined4 *)(param_1 + 0x17f) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL1MAX_00465028);
  *(undefined4 *)(param_1 + 0x183) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL2MAX_00465020);
  *(undefined4 *)(param_1 + 0x187) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV1MAX_00465018);
  *(undefined4 *)(param_1 + 0x18b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV2MAX_00465010);
  *(undefined4 *)(param_1 + 399) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD1MIN_00465008);
  *(undefined4 *)(param_1 + 0x193) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_ADD2MIN_00465000);
  *(undefined4 *)(param_1 + 0x197) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB1MIN_00464ff8);
  *(undefined4 *)(param_1 + 0x19b) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_SUB2MIN_00464ff0);
  *(undefined4 *)(param_1 + 0x19f) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL1MIN_00464fe8);
  *(undefined4 *)(param_1 + 0x1a3) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_MUL2MIN_00464fe0);
  *(undefined4 *)(param_1 + 0x1a7) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV1MIN_00464fd8);
  *(undefined4 *)(param_1 + 0x1ab) = uVar4;
  uVar4 = FUN_0042969a(s_KLASS_00465088,s_DIV2MIN_00464fd0);
  *(undefined4 *)(param_1 + 0x1af) = uVar4;
  ExceptionList = local_c;
  return param_1;
}


