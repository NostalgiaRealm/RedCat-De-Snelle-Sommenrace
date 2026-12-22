
/* ==== FUN_00411e14 @ 00411e14 ==== 
 * signature: undefined4 __cdecl FUN_00411e14(int param_1, int param_2, int param_3, int param_4, undefined4 * param_5)
 * body: 00411e14-00411e6f
 */

undefined4 __cdecl FUN_00411e14(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0042b4f0(param_2);
  if (iVar1 == 4) {
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Me_0045b5a4,0x150,param_3,param_4);
    FUN_00427340(param_1,iVar1,*param_5,param_5[1],10,iVar1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


