
/* ==== FUN_0041097b @ 0041097b ==== 
 * signature: undefined __cdecl FUN_0041097b(uint param_1, int param_2)
 * body: 0041097b-00410a9c
 */

void __cdecl FUN_0041097b(uint param_1,int param_2)

{
  int iVar1;
  void *this;
  void *this_00;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  local_8 = DAT_00472088;
  if (param_1 == 5) {
    local_8 = FUN_00407ade();
    FUN_00412606(this,5,param_2,s_s020_wav_0045ae90);
  }
  else if (param_1 == 6) {
    local_8 = FUN_00407a2c();
    FUN_00412606(this_00,6,param_2,s_s020_wav_0045ae9c);
  }
  FUN_00426cc0(0,1,0,0,DAT_00463cb8,DAT_00463cbc,0);
  FUN_00426a20(1);
  uVar4 = 6;
  iVar3 = 0x15;
  uVar2 = 0x9e;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045aea8,0x21a,0x30,0);
  FUN_00427340(1,iVar1,uVar2,iVar3,uVar4,param_1);
  FUN_004027d0(0x452214,0xfffffffe,0);
  FUN_0041862c(1,0xa2,0x19,0x11b,&DAT_0046f924 + local_8 * 0x110);
  FUN_004027d0(0x452214,0,0);
  FUN_0040fd6e(1);
  FUN_00426ab0(1);
  FUN_00423d90();
  DAT_00472088 = local_8;
  return;
}


