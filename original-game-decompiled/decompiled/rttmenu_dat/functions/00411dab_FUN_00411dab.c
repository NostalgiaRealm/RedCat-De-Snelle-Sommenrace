
/* ==== FUN_00411dab @ 00411dab ==== 
 * signature: undefined4 __cdecl FUN_00411dab(int param_1, int param_2, int param_3, int param_4)
 * body: 00411dab-00411e13
 */

undefined4 __cdecl FUN_00411dab(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_stack_ffffffe8;
  int local_14;
  
  iVar1 = FUN_0042b4f0(param_2);
  if (iVar1 == 4) {
    FUN_00411cec((int *)&stack0xffffffe8,param_2);
    iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_Me_0045b57c,0x139,param_3,param_4);
    FUN_00427340(param_1,iVar1,in_stack_ffffffe8,local_14,6,in_stack_ffffffe8);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


