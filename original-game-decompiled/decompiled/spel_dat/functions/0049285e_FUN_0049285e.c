
/* ==== FUN_0049285e @ 0049285e ==== 
 * signature: undefined __cdecl FUN_0049285e(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 0049285e-004928f8
 */

void __cdecl FUN_0049285e(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_00540b90 = (int *)FUN_00498ac8();
  DAT_00540b98 = DAT_00540b90[1] + -1;
  iVar1 = *DAT_00540b90;
  FUN_00498a51(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_00540b90);
  DAT_00540b9c = DAT_00540b98 < DAT_00540b90[1] + -1;
  DAT_00540b98 = DAT_00540b90[1] + -1;
  if ((DAT_00540b98 < -4) || ((int)param_3 <= DAT_00540b98)) {
    FUN_004928f9(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_00540b9c) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_00492920(param_1,param_2,param_3);
  }
  return;
}


