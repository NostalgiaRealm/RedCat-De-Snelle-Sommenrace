
/* ==== FUN_0040f0d7 @ 0040f0d7 ==== 
 * signature: undefined __cdecl FUN_0040f0d7(uint param_1, int param_2)
 * body: 0040f0d7-0040f1ed
 */

void __cdecl FUN_0040f0d7(uint param_1,int param_2)

{
  int iVar1;
  void *this;
  void *this_00;
  int *extraout_ECX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = DAT_00472088;
  if (param_1 == 3) {
    local_8 = FUN_00407ade();
    FUN_00412606(this,3,param_2,s_s020_wav_0045a6cc);
  }
  else if (param_1 == 4) {
    local_8 = FUN_00407a2c();
    FUN_00412606(this_00,4,param_2,s_s020_wav_0045a6d8);
  }
  DAT_00472088 = local_8;
  uVar4 = 6;
  iVar3 = 0x15;
  uVar2 = 0x9e;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045a6e4,0x154,0x1e,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,param_1);
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(1,0xa2,0x19,0x11b,&DAT_0046f924 + DAT_00472088 * 0x110);
  FUN_004027d0(0x452214,0,0);
  FUN_00426200();
  FUN_00426fa0(1,0,0x9e,0x15,0x1c2,0x31,0x9e,0x15,0x1c2,0x31,0);
  FUN_00426260(extraout_ECX);
  return;
}


