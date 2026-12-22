
/* ==== FUN_00401290 @ 00401290 ==== 
 * signature: undefined4 __stdcall FUN_00401290(HINSTANCE param_1, undefined4 param_2, LPCSTR param_3, int param_4)
 * body: 00401290-004014d6
 */

undefined4 FUN_00401290(HINSTANCE param_1,undefined4 param_2,LPCSTR param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  LPCSTR pCVar4;
  LPCSTR pCVar5;
  CRect aCStack_10 [16];
  
  FUN_00401250();
  iVar1 = FUN_00401000(param_3);
  if (iVar1 == 0) {
    return 1;
  }
  FUN_004010f0();
  FUN_00401160();
  FUN_00401d68(1,0x40,1);
  FUN_00401d68(2,0,0);
  pCVar4 = param_3;
  pCVar5 = param_3;
  if (iVar1 == 1) {
    uVar2 = FUN_004011f0(0x140,200,8);
    if ((char)uVar2 == '\x01') {
      FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_320X_0042c1f4);
      FUN_00401d68(0,0,0);
      pCVar4 = (LPCSTR)0x140;
      pCVar5 = (LPCSTR)0xc8;
      goto LAB_00401411;
    }
    uVar2 = FUN_004011f0(0x280,0x1e0,8);
    if ((char)uVar2 != '\x01') {
LAB_004013fc:
      FUN_004017ca((byte *)s_No_videomode_available__0042c1a4);
      goto LAB_00401411;
    }
    FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_640X_0042c1c0);
    uVar2 = 3;
  }
  else {
    if (iVar1 != 2) goto LAB_00401411;
    uVar2 = FUN_004011f0(0x140,200,0x10);
    if ((char)uVar2 == '\x01') {
      FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_320X_0042c260);
      FUN_00401d68(0,6,0);
      pCVar4 = (LPCSTR)0x140;
      pCVar5 = (LPCSTR)0xc8;
      goto LAB_00401411;
    }
    uVar2 = FUN_004011f0(0x280,0x1e0,0x10);
    if ((char)uVar2 != '\x01') goto LAB_004013fc;
    FUN_004014f6((byte *)s__s__d__Using_videomode_MODE_640X_0042c228);
    uVar2 = 9;
  }
  FUN_00401d68(0,uVar2,0);
  pCVar4 = (LPCSTR)0x280;
  pCVar5 = (LPCSTR)0x1e0;
LAB_00401411:
  FUN_00403eb0(param_1,param_4,s_Davilex_Entertainment_0042c17c,s_Movie_player_0042c194);
  if (iVar1 == 1) {
    FUN_0040a030(0);
    FUN_004014f6((byte *)s__s__d__Playing_Smacker____0042c130);
    FUN_0040a566(param_3,0,0,(int)pCVar4,(int)pCVar5,0,0);
  }
  else if (iVar1 == 2) {
    FUN_0041e680();
    FUN_004014f6((byte *)s__s__d__Playing_AVI____0042c14c);
    puVar3 = (undefined4 *)CRect::CRect(aCStack_10,0,0,(int)pCVar4,(int)pCVar5);
    FUN_0041e7c0(&stack0xffffffcc,puVar3);
    FUN_0041e430(0,param_3);
    FUN_0041e6b0();
  }
  else {
    FUN_004017ca((byte *)s_Unknown_movie_format__0042c164);
  }
  FUN_00409fd8();
  FUN_00406c64();
  FUN_0040168e();
  return 0;
}


