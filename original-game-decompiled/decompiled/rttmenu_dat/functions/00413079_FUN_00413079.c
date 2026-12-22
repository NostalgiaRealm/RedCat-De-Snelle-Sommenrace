
/* ==== FUN_00413079 @ 00413079 ==== 
 * signature: undefined __cdecl FUN_00413079(uint * param_1, char * param_2, int param_3, char * param_4)
 * body: 00413079-004130c2
 */

void __cdecl FUN_00413079(uint *param_1,char *param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint unaff_EBP;
  
  FUN_00423b10((byte *)s_mysnd_play___s__0045bd00);
  if (param_3 == 0) {
    *param_1 = 0xffffffff;
  }
  else {
    FUN_0041301f((int *)param_1);
    uVar1 = FUN_00429bd0(param_2,param_4,0,unaff_EBP);
    *param_1 = uVar1;
  }
  return;
}


