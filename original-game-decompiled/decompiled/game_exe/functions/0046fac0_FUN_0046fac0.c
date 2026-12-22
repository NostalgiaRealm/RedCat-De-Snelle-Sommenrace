
/* ==== FUN_0046fac0 @ 0046fac0 ==== 
 * signature: undefined __cdecl FUN_0046fac0(undefined4 param_1, char * param_2, uint param_3, int param_4)
 * body: 0046fac0-0046fb6d
 */

void __cdecl FUN_0046fac0(undefined4 param_1,char *param_2,uint param_3,int param_4)

{
  char cVar1;
  char *pcVar2;
  
  DAT_00515c7c = (int *)FUN_00476e50();
  DAT_00515c84 = DAT_00515c7c[1] + -1;
  pcVar2 = param_2 + (*DAT_00515c7c == 0x2d);
  FUN_00476db0(pcVar2,param_3,(int)DAT_00515c7c);
  DAT_00515c88 = DAT_00515c84 < DAT_00515c7c[1] + -1;
  DAT_00515c84 = DAT_00515c7c[1] + -1;
  if ((-5 < DAT_00515c84) && (DAT_00515c84 < (int)param_3)) {
    if ((bool)DAT_00515c88) {
      cVar1 = *pcVar2;
      while (cVar1 != '\0') {
        cVar1 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
      }
      pcVar2[-1] = '\0';
    }
    FUN_0046fba0(param_1,param_2,param_3);
    return;
  }
  FUN_0046fb70(param_1,param_2,param_3,param_4);
  return;
}


