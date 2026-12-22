
/* ==== FUN_004167c0 @ 004167c0 ==== 
 * signature: undefined __thiscall FUN_004167c0(void * this, uint param_1)
 * body: 004167c0-00416b7f
 */

void __thiscall FUN_004167c0(void *this,uint param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  LPCSTR pCVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  void *this_00;
  byte *pbVar11;
  undefined1 local_44c [4];
  byte *local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined1 local_43c [4];
  LPCSTR local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 local_42c [4];
  int local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined1 local_41c [4];
  byte *local_418;
  byte local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045947c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_41c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_42c,'\0');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_43c,'\0');
  local_4._0_1_ = 2;
  FUN_00401cf0(local_44c,'\0');
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar3 = FUN_0041b110();
  iVar3 = FUN_0041c0e0(iVar3);
  FUN_0044e295(local_40c,0x400,&DAT_00466114);
  uVar9 = 0xffffffff;
  pbVar8 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar9 - 1);
  FUN_004262e6((byte *)s_Red_Cat_Detected___004660f8);
  iVar4 = FUN_004189f0(this,param_1 + iVar3);
  pvVar5 = (void *)FUN_00402050(iVar4);
  FUN_00402500(local_42c,pvVar5,0,0xffffffff);
  iVar3 = FUN_004189f0(this,param_1 + iVar3);
  FUN_00415a90(iVar3);
  FUN_0044e295(local_40c,0x400,&DAT_0046365c);
  uVar9 = 0xffffffff;
  pbVar8 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_43c,(undefined4 *)local_40c,~uVar9 - 1);
  FUN_00429520((uint *)"charanim.ini");
  pCVar6 = local_438;
  if (local_438 == (LPCSTR)0x0) {
    pCVar6 = "";
  }
  FUN_004296d4("AnimationList",pCVar6,(LPSTR)local_40c,0x400);
  uVar9 = 0xffffffff;
  pbVar8 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  uVar9 = ~uVar9 - 1;
  uVar7 = FUN_00401de0(local_41c,uVar9,'\x01');
  if ((char)uVar7 != '\0') {
    pbVar8 = local_40c;
    pbVar11 = local_418;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pbVar11 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar11 = pbVar11 + 1;
    }
    FUN_00402700(local_41c,uVar9);
  }
  FUN_00429520((uint *)"game.ini");
  FUN_004296d4("CharData",&DAT_00466114,(LPSTR)local_40c,0x400);
  FUN_00429719(local_40c,(uint *)&DAT_00463650);
  FUN_0042988c(this_00,3);
  FUN_0044e295(local_40c,0x400,(byte *)s__s__s__d__d_00463a2c);
  uVar9 = 0xffffffff;
  pbVar8 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar1 != 0);
  uVar9 = ~uVar9 - 1;
  uVar7 = FUN_00401de0(local_44c,uVar9,'\x01');
  if ((char)uVar7 != '\0') {
    pbVar8 = local_40c;
    pbVar11 = local_448;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar11 = *(undefined4 *)pbVar8;
      pbVar8 = pbVar8 + 4;
      pbVar11 = pbVar11 + 4;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pbVar11 = *pbVar8;
      pbVar8 = pbVar8 + 1;
      pbVar11 = pbVar11 + 1;
    }
    FUN_00402700(local_44c,uVar9);
  }
  FUN_00429520((uint *)"game.ini");
  pbVar8 = local_448;
  if (local_448 == (byte *)0x0) {
    pbVar8 = &DAT_0045b3e4;
  }
  FUN_0042960e("CharData",&DAT_00466114,(LPCSTR)pbVar8);
  FUN_004262e6(&DAT_004660f4);
  FUN_00429647("Player",s_Position_00463ed8,param_1);
  if (local_448 != (byte *)0x0) {
    bVar1 = local_448[-1];
    if ((bVar1 == 0) || (bVar1 == 0xff)) {
      FUN_0044d596(local_448 + -1);
    }
    else {
      local_448[-1] = bVar1 - 1;
    }
  }
  local_448 = (byte *)0x0;
  local_444 = 0;
  local_440 = 0;
  if (local_438 != (LPCSTR)0x0) {
    cVar2 = local_438[-1];
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0044d596(local_438 + -1);
    }
    else {
      local_438[-1] = cVar2 + -1;
    }
  }
  local_438 = (LPCSTR)0x0;
  local_434 = 0;
  local_430 = 0;
  if (local_428 != 0) {
    cVar2 = *(char *)(local_428 + -1);
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0044d596((LPVOID)(local_428 + -1));
    }
    else {
      *(char *)(local_428 + -1) = cVar2 + -1;
    }
  }
  local_428 = 0;
  local_424 = 0;
  local_420 = 0;
  if (local_418 != (byte *)0x0) {
    bVar1 = local_418[-1];
    if ((bVar1 != 0) && (bVar1 != 0xff)) {
      local_418[-1] = bVar1 - 1;
      ExceptionList = local_c;
      return;
    }
    FUN_0044d596(local_418 + -1);
  }
  ExceptionList = local_c;
  return;
}


