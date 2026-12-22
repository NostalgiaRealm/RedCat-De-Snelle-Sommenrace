
/* ==== FUN_00416b80 @ 00416b80 ==== 
 * signature: undefined __thiscall FUN_00416b80(void * this, undefined4 param_1, int param_2)
 * body: 00416b80-00416ffe
 */

void __thiscall FUN_00416b80(void *this,undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  void *this_00;
  uint uVar10;
  LPCSTR pCVar11;
  undefined1 local_45c [4];
  byte *local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined1 local_44c [4];
  LPCSTR local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined1 local_43c [4];
  int local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 local_42c [4];
  byte *local_428;
  undefined1 local_41c [4];
  int local_418;
  byte local_40c [1024];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004594c7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401cf0(local_41c,'\0');
  local_4 = 0;
  FUN_00401cf0(local_43c,'\0');
  local_4._0_1_ = 1;
  FUN_00401cf0(local_45c,'\0');
  local_4._0_1_ = 2;
  FUN_00401cf0(local_44c,'\0');
  local_4._0_1_ = 3;
  FUN_00401cf0(local_42c,'\0');
  local_4 = CONCAT31(local_4._1_3_,4);
  iVar3 = FUN_0041b110();
  iVar3 = FUN_0041c0e0(iVar3);
  iVar4 = FUN_004189f0(this,iVar3 + param_2);
  pvVar5 = (void *)FUN_00402050(iVar4);
  FUN_00402500(local_43c,pvVar5,0,0xffffffff);
  iVar3 = FUN_004189f0(this,iVar3 + param_2);
  FUN_00415a90(iVar3);
  FUN_0044e295(local_40c,0x400,&DAT_0046365c);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_45c,(undefined4 *)local_40c,~uVar9 - 1);
  FUN_00429520((uint *)"charanim.ini");
  pbVar6 = local_458;
  if (local_458 == (byte *)0x0) {
    pbVar6 = &DAT_0045b3e4;
  }
  FUN_004296d4("AnimationList",(LPCSTR)pbVar6,(LPSTR)local_40c,0x400);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_41c,(undefined4 *)local_40c,~uVar9 - 1);
  FUN_00429520((uint *)"game.ini");
  FUN_0044e295(local_40c,0x400,&DAT_0046365c);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_45c,(undefined4 *)local_40c,~uVar9 - 1);
  pbVar6 = local_458;
  if (local_458 == (byte *)0x0) {
    pbVar6 = &DAT_0045b3e4;
  }
  FUN_004296d4("CharData",(LPCSTR)pbVar6,(LPSTR)local_40c,0x400);
  FUN_00429719(local_40c,(uint *)&DAT_00463650);
  FUN_0042988c(this_00,3);
  FUN_0044e295(local_40c,0x400,(byte *)s__s__s__d__d_00463a2c);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  FUN_00401d40(local_44c,(undefined4 *)local_40c,~uVar9 - 1);
  FUN_0044e295(local_40c,0x400,(byte *)s__d__d__d_00466118);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar9 = ~uVar9 - 1;
  uVar7 = FUN_00401de0(local_42c,uVar9,'\x01');
  if ((char)uVar7 != '\0') {
    pbVar6 = local_40c;
    pbVar8 = local_428;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar8 = pbVar8 + 4;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pbVar8 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar8 = pbVar8 + 1;
    }
    FUN_00402700(local_42c,uVar9);
  }
  FUN_0044e295(local_40c,0x400,&DAT_0046365c);
  uVar9 = 0xffffffff;
  pbVar6 = local_40c;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar9 = ~uVar9 - 1;
  uVar7 = FUN_00401de0(local_45c,uVar9,'\x01');
  if ((char)uVar7 != '\0') {
    pbVar6 = local_40c;
    pbVar8 = local_458;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pbVar8 = *(undefined4 *)pbVar6;
      pbVar6 = pbVar6 + 4;
      pbVar8 = pbVar8 + 4;
    }
    for (uVar10 = uVar9 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pbVar8 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      pbVar8 = pbVar8 + 1;
    }
    FUN_00402700(local_45c,uVar9);
  }
  FUN_00429520((uint *)"game.ini");
  pCVar11 = local_448;
  if (local_448 == (LPCSTR)0x0) {
    pCVar11 = "";
  }
  pbVar6 = local_458;
  if (local_458 == (byte *)0x0) {
    pbVar6 = &DAT_0045b3e4;
  }
  FUN_0042960e("CharData",(LPCSTR)pbVar6,pCVar11);
  pbVar6 = &DAT_0045b3e4;
  if (local_428 != (byte *)0x0) {
    pbVar6 = local_428;
  }
  pbVar8 = local_458;
  if (local_458 == (byte *)0x0) {
    pbVar8 = &DAT_0045b3e4;
  }
  FUN_0042960e("Racers",(LPCSTR)pbVar8,(LPCSTR)pbVar6);
  FUN_004262e6(&DAT_004660f4);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00401cf0(local_42c,'\x01');
  if (local_448 != (LPCSTR)0x0) {
    cVar2 = local_448[-1];
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0044d596(local_448 + -1);
    }
    else {
      local_448[-1] = cVar2 + -1;
    }
  }
  local_448 = (LPCSTR)0x0;
  local_444 = 0;
  local_440 = 0;
  if (local_458 != (byte *)0x0) {
    bVar1 = local_458[-1];
    if ((bVar1 == 0) || (bVar1 == 0xff)) {
      FUN_0044d596(local_458 + -1);
    }
    else {
      local_458[-1] = bVar1 - 1;
    }
  }
  local_458 = (byte *)0x0;
  local_454 = 0;
  local_450 = 0;
  if (local_438 != 0) {
    cVar2 = *(char *)(local_438 + -1);
    if ((cVar2 == '\0') || (cVar2 == -1)) {
      FUN_0044d596((LPVOID)(local_438 + -1));
    }
    else {
      *(char *)(local_438 + -1) = cVar2 + -1;
    }
  }
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  if (local_418 != 0) {
    cVar2 = *(char *)(local_418 + -1);
    if ((cVar2 != '\0') && (cVar2 != -1)) {
      *(char *)(local_418 + -1) = cVar2 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_0044d596((LPVOID)(local_418 + -1));
  }
  ExceptionList = local_c;
  return;
}


