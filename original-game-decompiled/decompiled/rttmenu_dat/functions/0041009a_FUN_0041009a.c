
/* ==== FUN_0041009a @ 0041009a ==== 
 * signature: undefined4 __cdecl FUN_0041009a(int param_1, undefined4 param_2, int param_3)
 * body: 0041009a-00410103
 */

undefined4 __cdecl FUN_0041009a(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *extraout_ECX;
  
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_m__0045ac90,0x193,param_3,
                       (&DAT_0046f920)[DAT_00472088 * 0x44]);
  if (param_1 == 0) {
    FUN_00426200();
  }
  uVar2 = FUN_00427340(param_1,iVar1,0xa0,0x49,6,iVar1);
  if (param_1 == 0) {
    uVar2 = FUN_00426260(extraout_ECX);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


