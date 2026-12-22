
/* ==== FUN_00413ce2 @ 00413ce2 ==== 
 * signature: bool __stdcall FUN_00413ce2(void)
 * body: 00413ce2-00413dcd
 */

bool FUN_00413ce2(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  void *this;
  int local_14;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  FUN_00423b10((byte *)s__s__d____CHecking_for_game_cd_ro_0045c2d4);
  FUN_00412b80();
  uVar2 = FUN_0042ed40(0);
  FUN_00413c20();
  while (!bVar1) {
    iVar3 = FUN_00411c4f(0x45c1f0);
    if (local_8 != iVar3) {
      local_8 = FUN_00412048(0x45c1f0,'\0');
    }
    local_14 = FUN_004127ea();
    if (local_14 == 0) {
      FUN_00412606(this,0,0x98,s_s001_wav_0045c2f8);
      bVar1 = true;
    }
    else if (local_14 == 1) {
      FUN_00412606((void *)0x1,1,0x97,s_s001_wav_0045c304);
      bVar1 = true;
    }
  }
  FUN_00413cd1();
  FUN_0042ed40(uVar2);
  return local_14 != 0;
}


