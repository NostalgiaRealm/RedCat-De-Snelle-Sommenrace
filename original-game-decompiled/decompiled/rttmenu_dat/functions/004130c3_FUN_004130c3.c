
/* ==== FUN_004130c3 @ 004130c3 ==== 
 * signature: undefined __cdecl FUN_004130c3(uint * param_1, char * param_2, int param_3, char * param_4)
 * body: 004130c3-00413117
 */

void __cdecl FUN_004130c3(uint *param_1,char *param_2,int param_3,char *param_4)

{
  uint uVar1;
  uint unaff_EBP;
  
  FUN_00423b10((byte *)s_mysnd_play_looping___s__0045bd14);
  if (param_3 == 0) {
    *param_1 = 0xffffffff;
  }
  else {
    FUN_0041301f((int *)param_1);
    uVar1 = FUN_00429bd0(param_2,param_4,5,unaff_EBP);
    *param_1 = uVar1;
    DAT_0045bce4 = *param_1;
  }
  return;
}


