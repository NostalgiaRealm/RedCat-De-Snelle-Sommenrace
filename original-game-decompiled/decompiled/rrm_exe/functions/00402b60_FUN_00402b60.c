
/* ==== FUN_00402b60 @ 00402b60 ==== 
 * signature: undefined4 __fastcall FUN_00402b60(void * param_1)
 * body: 00402b60-00402cd9
 */

undefined4 __fastcall FUN_00402b60(void *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int local_c;
  LONG local_8 [2];
  
  bVar1 = false;
  local_8[1] = 0;
  local_8[0] = 0;
  local_c = 0;
  FUN_004262e6((byte *)s_handle_debriefing_00463548);
  iVar3 = FUN_00415b60();
  FUN_004188d0(iVar3);
  do {
    FUN_0042c10d();
    iVar3 = FUN_00415b60();
    cVar2 = FUN_004188e0(iVar3);
    if (cVar2 != '\0') break;
    iVar3 = FUN_0041b110();
    cVar2 = FUN_0041c290(iVar3);
  } while (cVar2 != '\0');
  iVar3 = 0;
  pvVar4 = (void *)FUN_00415b60();
  iVar3 = FUN_004189d0(pvVar4,iVar3);
  iVar3 = FUN_00415a70(iVar3);
  if (iVar3 < 8) {
    uVar5 = FUN_00402ce0(param_1,3);
    if ((char)uVar5 != '\0') {
      FUN_0042aa3d();
      iVar3 = 2;
      bVar1 = true;
      pvVar4 = (void *)FUN_00415b60();
      FUN_00415bf0(pvVar4,iVar3);
    }
  }
  iVar3 = 0;
  pvVar4 = (void *)FUN_00415b60();
  iVar3 = FUN_004189d0(pvVar4,iVar3);
  iVar3 = FUN_00415a70(iVar3);
  if (iVar3 < 4) {
    uVar5 = FUN_00402ce0(param_1,2);
    if ((char)uVar5 != '\0') {
      FUN_0042aa3d();
      iVar3 = 1;
      bVar1 = true;
      pvVar4 = (void *)FUN_00415b60();
      FUN_00415bf0(pvVar4,iVar3);
    }
  }
  FUN_004262e6((byte *)s_NEW_LEAGUE__New_league_loop_exec_00463520);
  while( true ) {
    FUN_0042acf4(local_8 + 1,local_8,&local_c);
    FUN_0042c10d();
    if (!bVar1) break;
    iVar3 = FUN_0042bf40(0x20);
    if (iVar3 != 0) break;
    iVar3 = FUN_0042bf40(0xd);
    if ((iVar3 != 0) || (local_c != 0)) break;
  }
  do {
    do {
      FUN_0042acf4(local_8 + 1,local_8,&local_c);
      iVar3 = FUN_0042bf40(0x20);
    } while (iVar3 != 0);
    iVar3 = FUN_0042bf40(0xd);
  } while ((iVar3 != 0) || (local_c != 0));
  FUN_004262e6((byte *)s_NEW_LEAGUE__New_league_loop_term_004634f4);
  FUN_0042a9fe();
  return 1;
}


